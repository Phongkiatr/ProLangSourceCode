#include <iostream>
using namespace std;
int main() {
   enum days {Sun=1, Mon, Tue, Wed, Thur, Fri, Sat};
   //const int Sun = 5;
   days myDay;
   days myDay1;
   myDay = Mon;
   //myDay1 = myDay + Sat;
   //cout << myDay + Sat << endl;
   //myDay++;
   cout << "myday = " << myDay << endl;
   //myDay = (days) 1;
   cout << "myday1 = " << myDay1 << endl;
   if (myDay == Mon) {
      cout << "Monday" << endl;
   }

   
}