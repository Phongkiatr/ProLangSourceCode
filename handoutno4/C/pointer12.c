#include <stdio.h>
int main() {
   int *pa, a = 0;
   double *pb, b = 2.5;
   pa = &a;
   pb = &b;
   printf("size of int %d\n", sizeof(int));
   printf("size of double %d\n", sizeof(double));
   printf("pa = %p, (pa+2) = %p (pa-2) = %p\n", pa, (pa + 2), (pa-2));
   printf("pb = %p, (pb+2) = %p (pb-2) = %p\n", pb, (pb+2), (pb-2));
   return 0;
}