#include<iostream> 
using namespace std;
class Foo {
   public : 
      Foo() {
         cout << "Constructor" << endl;
      }
      ~Foo() {
         cout << "Desstructor" << endl;
      }
};
int main() {
   //Foo obj;
   Foo *obj1 = new Foo();
   delete obj1;
}

