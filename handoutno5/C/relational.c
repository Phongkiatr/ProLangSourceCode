#include <stdio.h>
int main() {
   int a = 6, b = 5, c = -1;
   printf("%d\n", a > b+3);
   if( a > b + 3 <= c+10) {
      printf("Hello\n");
   }
   else {
      printf("World\n");
   }
}