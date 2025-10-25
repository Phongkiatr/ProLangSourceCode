// TestTemplateClass.cpp : Defines the entry point for the console application.
//

#include <iostream>
using namespace std;
template<class T>
class MyNumber {
public:
	MyNumber(T val1, T val2) : a(val1), b (val2) { }
	T getA() {
		return a;
	}
	T getB() {
		return b;
	}
	void setA(T val) {
		a = val;
	}
	void setB(T val) {
		b = val;
	}
private:
	T a, b;
};
int main()
{
	//MyNumber <int> obj(5,6);
   MyNumber <double> obj(5.2,6.5);
	cout << "a = " << obj.getA() << " b = " << obj.getB() << endl;
	return 0;
}

