#include <stdio.h>
#include <stdlib.h>

void swap(int *a, int *b) {
   int temp = *a;
   *a = *b;
   *b = temp;
}
void func(int *a) {
   int *b = (int *) malloc(1 * sizeof(int));
   *b = 6;
   *a = 8;
   a = b;
}
int main() {
   //int a = 4, b = 5;
   //swap(&a,&b);
   //printf(" a = %d, b = %d\n",a, b);
   int *c = (int *) malloc(1 * sizeof(int));
   *c = 4;
   func(c);
   printf("*c = %d\n",*c);
}

