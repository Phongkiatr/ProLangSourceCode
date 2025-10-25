// TestOverloadOperator.cpp : Defines the entry point for the console application.
#include <iostream>
using namespace std;
class MyNumber {
	friend ostream &operator<<(ostream &output, MyNumber val);
public:
	MyNumber(int val1, int val2) : i(val1), j(val2)
	{
		
	}
	void operator+=(MyNumber val) {
		i += val.i;
		j += val.j;
	}
	MyNumber operator+(MyNumber val2) {
		MyNumber temp(0, 0);
		temp.i = i + val2.i;
		temp.j = j + val2.j;
		return temp;
	}
	int getI() {
		return i;
	}
	int getJ() {
		return j;
	}
private:
	int i, j;

};

ostream &operator<<(ostream &output, MyNumber val) {
	output << " " << val.i << " " << val.j << endl;
	return output;
}
int main()
{
	MyNumber a(0,0), b(1,1), c(0,0);
	a += b;
	c = a + b;
	cout << "a = " << a << "c = "<< c << endl;
	return 0;
}

