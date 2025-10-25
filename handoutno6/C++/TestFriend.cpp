// TestFriends.cpp : Defines the entry point for the console application.
//

#include <iostream>
using namespace std;
class Foo {
	friend void friendFunc(Foo *obj);
	friend class Bar;
private:
	int val;
public:
	void setVal(int aVal) {
		val = aVal;
	}
	int getVal() {
		return val;
	}
};
class Bar {
public:
	void setVal(Foo *obj) {
		obj->val = 7;
	}
};
void friendFunc(Foo *obj) {
	obj->val = 5;
}
int main()
{
	Foo *obj = new Foo();
	obj->setVal(4);
   cout << obj->getVal() << endl;
	friendFunc(obj);
	cout << obj->getVal() << endl;
	Bar obj1;
	obj1.setVal(obj);
   cout << obj->getVal() << endl;
	
	return 0;
}

