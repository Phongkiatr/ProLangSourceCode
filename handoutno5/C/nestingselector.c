#include <stdio.h>
int main() {
   int sum = 1, count =0;
   int result = 0;
   if (sum == 0)
       count++;
       result++;
   /*if (sum == 0)
       if (count == 0)
           result = 0;
    else result = 1;*/
   printf("count = %d, result = %d\n", count, result);
   return 0;
}