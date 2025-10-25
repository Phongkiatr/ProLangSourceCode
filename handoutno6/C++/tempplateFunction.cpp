#include <iostream>
using namespace std;
template <class Type>
Type maximum(Type first, Type second);
int main() {
   float maxNum = maximum(6.2f, 5.3f);
   cout << "Max = " <<  maxNum << endl;
   int maxInt = maximum(6, 5);
   cout << "Max = " <<  maxInt << endl;
   char maxChar = maximum('A', 'B');
   cout << "Max = " <<  maxChar << endl;
   return 0;
}

template <class Type>
Type maximum(Type first, Type second) {
   return first > second ? first : second;
}