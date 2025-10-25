#include <iostream>
#include <stdio.h>
using namespace std;
int main() {
   string str1("Hello");
   string str2("Hello");
   bool result = (str1 == str2);
   cout << result << endl;
   cout << str1.compare(str2) << endl;
   if (str1 == str2) {
      cout << "equal" << endl;
   }
   else {
      cout << "not equal" << endl;
   }
   if (str1.compare(str2) == 0 ) {
      cout << "equal" << endl;
   } else if (str1.compare(str2) > 0) {
      cout << "greater than" << endl;
   }
   else {
      cout << "less than" << endl;
   }
   
}