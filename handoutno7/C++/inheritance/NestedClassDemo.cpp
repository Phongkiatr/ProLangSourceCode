#include <iostream>
using namespace std;
class Foo {
  private:
      int b;
      static int c;
   public:
      class Bar {
         private:
            int a;
         public:   
            void f1() {
               Foo obj;
               obj.b = 5;
               Foo::c = 5;
               c = 50;
            }
      };
      void func() {
         //Bar obj;
         //obj.a = 5;
         //cout << "a = " << obj.a << endl;
      }
};
int main() {
   Foo obj;
   obj.func();
}