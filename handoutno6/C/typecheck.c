#include <stdio.h>
void func(x) 
{   
   double b = x + 5.0;
   printf("b = %d\n", b);
}

int main() {
   func(5.5);
   func("Hello");
}