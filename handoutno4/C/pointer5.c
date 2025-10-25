#include <stdio.h>
void swap(int *x, int *y)
//void swap(int x, int y) 
{
	int temp = *x;
   //int temp = x;
	*x = *y;
   //x = y;
	*y = temp;
   //y = temp;
}
void main()
{
	int a = 3, b = 4;
	swap(&a, &b);
   //swap(a, b);
   printf("a = %d, b = %d\n", a, b);
}