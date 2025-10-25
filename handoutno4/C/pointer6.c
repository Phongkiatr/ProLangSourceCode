#include <stdio.h>
char *match(char c, char *s)
{
	register int count;
	count = 0;
	//while(c != s[count] && s[count]) count++;
   while(c != *(s+count) && *(s+count) ) 
      count++;
	//return (&s[count]);
   return (s+count);
}

int main() {
   char str[] = "Hello world!";
   char *p = NULL;
   p = match('o', str);
   printf("%s\n",p);
   
}