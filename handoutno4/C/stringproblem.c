/*C String Problem*/
#include <stdio.h>
#include <string.h>

int main() {
   char str1[5];
   char str2[] = "Hello World!";
   strcpy(str1, str2);
   printf("str1 = %s\n", str1); 
}