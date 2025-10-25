#include <stdio.h>
int factorial(int n) {
   int fact;
   if (n == 1) {
      fact = 1;
   }
   else {
      fact = n * factorial(n-1);
   }
   return fact;
}

int main() {
   int n = 5;
   printf("%d! = %d\n", n, factorial(n));
   return 0;
}