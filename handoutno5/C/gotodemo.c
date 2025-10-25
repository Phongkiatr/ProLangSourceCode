#include <stdio.h>
int main() {
   goto l1;
   l2: printf("I am at 2\n");
   goto l3;
   l1: 
   printf("I am at 1\n");
   printf("Hello\n");
   goto l2;
   l3: return 0;
}