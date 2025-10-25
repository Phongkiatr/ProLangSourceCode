#include <stdio.h>
#include <string.h>
#include <stdlib.h>
int main()
{
	char *s;
   register int t;
	if ((s = (char *) malloc(80 * sizeof(char))) == NULL ) {//char s[80];
		printf("Memory request failed\n");
		exit(1);
	}
	printf("Enter a string: ");
	gets(s);
	for(t = strlen(s) - 1; t >= 0; t--)
		printf("%c",s[t]);
	free(s);
	exit(0);
}
