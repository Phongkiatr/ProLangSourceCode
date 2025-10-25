#include <iostream>
using namespace std;
void func(const int a[]) {
   a[0] = 5;
}
int main() {
   int a[] = {1,2,3};
   for (int i =0; i < 3; i++) {
      cout << a[i] << " ";
   }
   cout << endl;
   func(a);
   for (int i =0; i < 3; i++) {
      cout << a[i] << " ";
   }
   cout << endl;
}
