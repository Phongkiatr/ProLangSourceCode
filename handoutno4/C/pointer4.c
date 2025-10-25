#include <stdio.h>
/* this program is wrong */

void main(void)
{
	float x, y;
	int *p;

	x = 100.123;
	p = &x;
	y = *p;
	printf("%f\n", y);
}