#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <ctype.h>
void check(const char *a, const char *b, int (*) (const char *, const char*));
int numcmp(const char *, const char*);
int main() 
{
	char s1[80], s2[80];
   printf("Enter word 1: ");
	gets(s1); 
   printf("Enter word 2: ");
   gets(s2);
	if (isalpha(s1[0])) check(s1, s2, numcmp);
	else check(s1, s2, strcmp);
}

void check(const char *a, const char *b, int (*cmp) (const char *a, const char *b))
{
	if( !(*cmp)(a, b))  printf( "equal" );
	else printf( "not equal" );
}
int numcmp(const char *num1, const char *num2) 
{
   int n1 = atoi(num1);
   int n2 = atoi(num2);
   return n1 - n2;
}
