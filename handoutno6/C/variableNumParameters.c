/* variable number parameters */
#include <stdio.h>
#include <stdarg.h>
int max(int, ...);
int main() {
   int num1 = 2, num2 = 1, num3 = 3,num4 = 0;
   int maxNum = max(4, num1, num2, num3, num4);
   printf("max = %d\n", maxNum);
   return 0;
}

int max(int n_args, ...) {
   int num, maxNum, i;
   va_list list;
   va_start(list, n_args);
   maxNum = va_arg(list, int);
   //printf("%d\n", maxNum);
   for(i = 2; i <= n_args; i++) {
      if((num = va_arg(list, int)) > maxNum)
         maxNum = num;
   }

   va_end(list);
   return maxNum;
}

