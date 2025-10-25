#include <stdio.h>

int a = 5;
int func() {
   a= 6;
   return 10;
}
int main() {
   int b;
   //b = func() + a;
   b = a + func();
   printf("%d\n", b);
}
