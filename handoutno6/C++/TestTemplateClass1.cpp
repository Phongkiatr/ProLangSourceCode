// TestTemplateClass.cpp : Defines the entry point for the console application.
//

#include <iostream>
using namespace std;
template<class T1, class T2>
class MyNumber {
public:
	MyNumber(T1 val1, T2 val2) : a(val1), b (val2) { }
	T1 getA() {
		return a;
	}
	T2 getB() {
		return b;
	}
	void setA(T1 val) {
		a = val;
	}
	void setB(T2 val) {
		b = val;
	}
private:
	T1 a;
    T2 b;
};
int main()
{
	
   MyNumber <int, double> obj(5,6.5);
	cout << "a = " << obj.getA() << " b = " << obj.getB() << endl;
	return 0;
}

