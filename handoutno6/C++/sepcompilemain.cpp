#include <iostream>
#include "Foo.hpp"
using namespace std;
int main() {
   Foo obj;
   obj.setA(10);
   cout << obj.getA() << endl;
}