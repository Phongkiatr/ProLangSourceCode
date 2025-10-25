/*Arrray of pointer */
#include <stdio.h>
#include <stdlib.h>
#define MAXROWS 2
#define MAXCOLS 20
int main()
{
	int *a[MAXROWS];
   int i,j;
   for (i = 0; i < MAXROWS; ++i) {
      a[i] = (int *) malloc(MAXCOLS * sizeof(int));
      if (a[i] == NULL) {
         printf("Memory allocation failed\n");
   	   exit(1);
   	}
   }
   printf("%p %p %p \n", a, a + 0, *(a + 0));
   printf("%p %p \n", a + 1, *(a + 1));
  	for(i = 0; i < MAXROWS; ++i)
      for(j = 0; j < MAXCOLS; ++j)
   			*(*(a+i)+j) = j; //a[i][j] = j
   for(i = 0; i < MAXROWS; ++i)
      for(j = 0; j < MAXCOLS; ++j)
   			printf("%d\n", *(*(a+i)+j));
   for (i = 0; i < MAXROWS; ++i) {
      free(a[i]);
   }       

}
