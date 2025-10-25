#include <stdio.h>

int fun(int *a) {
   *a = 6;
   return 10;
}
int main() {
   int a = 5;
   int b;

   //b = fun(&a) + a;
   b = a + fun(&a);
   printf("%d\n", b);
}
