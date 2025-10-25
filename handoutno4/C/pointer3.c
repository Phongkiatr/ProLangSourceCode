#include <stdio.h>
/* this program is wrong */

void main(void)
{
	int x, *p;
	x = 10;
	p = x;
	printf ("%d", *p);
}