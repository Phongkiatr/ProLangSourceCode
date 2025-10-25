#include <stdio.h>
int main() {
   int *p, a[10];
   int i =0;
   p= a;
   for(i = 0; i < 10; i++) {
      *(p+i) = i;
   }
    for(i =0; i < 10; i++) {
      //printf("%d\n",a[i]);
      printf("%d\n",*(a+i));
      
   }
}

