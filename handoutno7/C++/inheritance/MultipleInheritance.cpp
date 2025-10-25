#include <iostream>
using namespace std;

class Foo {
   public:
      void func1() {
         cout << "func1" << endl;
      }
      virtual void func() {
         cout << "Foo func" << endl;
      }
};

class Bar {
   public:
      void func2() {
         cout << "func2" << endl;
      }   
      virtual void func() { 
         cout << "Bar func" << endl;
   }
};

class FooBar: public Foo, public Bar {
   public:
      /*void func() {
         cout << "FooBar func" << endl;
      }*/
      void myFunc() {
         //Foo::func();
         //func();
         //Bar::func();
      }
};
int main() {
    Foo *obj = new FooBar();
    obj->func();
    
}