#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include <stdlib.h>

void check(const char *a, const char *b, 
             int (*cmp) (const char *, const char*));
int numcmp(const char *, const char*);
int checkAlpha(char *s);
int main() 
{
	char s1[80], s2[80];
   printf("Enter word 1: ");
	gets(s1); 
   printf("Enter word 2: ");
   gets(s2);
	if (checkAlpha(s1)) check(s1, s2, strcmp);
	else check(s1, s2, numcmp);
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
int checkAlpha(char *s) {
   int count = 0;
   int result = 0;
   while (*(s+count)) {
      if (isalpha(*(s+count))) {
         result = 1;
         break;
      }
      count++;
   }
   return result;
}
