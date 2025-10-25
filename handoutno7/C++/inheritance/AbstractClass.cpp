#include <iostream>
using namespace std;

class Foo {
   public:
      //virtual void func() = 0;
      void func(); 
      void func1() {
         ;
      }
};

class Bar : public Foo {   
   public:
      void func() {
         cout << "Bar" << endl;
      }
};
int main() {
   Foo *obj1 = new Foo();
   //obj1->func();
   //Foo obj2;
   
   //Foo *obj = new Bar();
   //obj->func();
}