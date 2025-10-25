#include <iostream>
using namespace std;
void func1(int n1=1, int n2=2, int n3=3);
//void func1(int n1, int n2, int n3);
void func1();
int main() {
   //func1(5);
   //func1(6,7);
   //func1(5,6,7);
   //func1();
}
void func1(int n1, int n2, int n3) {
   cout << n1 << ' ' << n2 << ' ' << n3 << endl;
}

void func1() {
   cout << "No parameter" << endl;
}
