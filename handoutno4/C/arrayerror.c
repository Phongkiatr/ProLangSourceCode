#include <stdio.h>
int main() {
   int a[3], b = 0;
   a[0] = 1;
   a[1] = 2;
   a[2] = 3;
   a[3] = 4;
   int i;
   for ( i =0; i <=3; i++) {
      printf("%d\n", a[i]);
   } 
   printf("b=%d\n",b);
}