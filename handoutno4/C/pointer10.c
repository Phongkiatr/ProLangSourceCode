/*Pointer to group of arrray */
#include <stdio.h>
#include <stdlib.h>
#define MAXCOLS 20
#define MAXROWS 2
void main()
{
	int i,j;
   	int (*a)[MAXCOLS];
   	a = (int (*)[MAXCOLS]) malloc(MAXROWS * sizeof(int[MAXCOLS]));
   if (a == NULL) {
   		printf("Memory allocation failed\n");
      	exit(1);
   }
   printf("%p %p %p \n", a, a + 0, *(a + 0));
   printf("%d\n", sizeof(int));
   printf("%p %p \n", a + 1, *(a + 1));
   for(i = 0; i < MAXROWS; ++i)
   		for (j = 0; j < MAXCOLS; ++j)
   			*(*(a+i)+ j ) = j; //a[i][j] = j
   for(i = 0; i < MAXROWS; ++i)
   		for (j = 0; j < MAXCOLS; ++j)
   			printf("%d\n", *(*(a+i)+ j));
	free(a);
}
