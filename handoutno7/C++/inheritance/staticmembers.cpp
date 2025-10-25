#include <iostream>
using namespace std;
class Foo {
   public: 
      static int a;
      static int f() {
         return 5;
      }
};

int Foo::a; //must declare this
int main() {
      cout << Foo::a << endl;  
      Foo obj;
      cout << obj.a << endl;
      obj.a = 6;
      cout << Foo::a << endl;
      cout << Foo::f() << endl;    
}
