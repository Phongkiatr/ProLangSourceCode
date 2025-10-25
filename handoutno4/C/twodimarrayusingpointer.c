#include <stdio.h>
#include <stdlib.h>
#define MAXROWS 2
#define MAXCOLS 20
int main()
{
	   int **a, i, j;
   	a = (int **) malloc(MAXROWS * sizeof(int *));
   	if (a == NULL) exit(1);
   	for (i = 0; i < MAXROWS; ++i) {
   		   *(a+i) = (int *) malloc(MAXCOLS * sizeof(int));
     		   if( *(a + i) == NULL) exit(1);
     	}
      for(i =0; i < MAXROWS; i++) {
         for(j = 0; j < MAXCOLS; j++) {
            a[i][j] = j;
         }
      }
      for(i =0; i < MAXROWS; i++) {
         for(j = 0; j < MAXCOLS; j++) {
            printf("%d\n", *(*(a+i) + j));
         }
      }
      free(a);
}
