#include <stdio.h>
int main() {
   typedef enum {Sun, Mon, Tue, Wed, Thur, Fri, Sat} days ;
   //typedef enum {Sun=1, Mon, Tue, Wed, Thur, Fri, Sat} days ;
   days myDay;
   days myDay1 = Sun;
   myDay = Mon;
   //myDay1 = myDay + Sat;
   //myDay++;
   printf("myDay = %d\n", myDay);
   printf("myDay1 = %d\n", myDay1);
   //myDay = 1;
   if (myDay == Mon) {
      printf("Monday\n");
   }
   if (myDay == Tue) {
      printf("Tuesday\n");
   }
}