#include <iostream>
using namespace std;

class Foo {
   public: 
   int a;
      virtual void func() {
      //void func() {
         cout << "Foo func" << endl;
      }

};
class Bar : public Foo {
      public:
      int b; 
      void func() {
         cout << "Bar func" << endl;
      }
};
void func(Foo *obj)  {
   obj->func();
}
int main() {
   //Bar obj;
   //func(&obj);  
}