#include <iostream>
using namespace std;
int main() {
   int *ptr1, *ptr2;
   ptr2 = new int [10];
   ptr1 = ptr2;
   delete[] ptr2;
   ptr1[0] = 5;
   cout << ptr1[0] << endl;
   return 0;
}