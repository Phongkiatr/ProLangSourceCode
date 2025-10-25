#include <stdio.h>
int main() {
   int count1;
   double count2,sum;
   for (count1 = 0, count2 = 1.0;
         count1 <= 10 && count2 <= 100.0;
         sum = ++count1 + count2, count2 *= 2.5);
   printf("count1 = %d, count2 = %f, sum = %f\n", count1, count2,
         sum);
         
   return 0;
}