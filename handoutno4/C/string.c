#include <stdio.h>
#include <string.h>
int main() {
   char str[] = "Hello";
   char str1[] = "Hello";
   if (str == str1) {
      printf("Equals\n");
   }
   else {
      printf("Not Equals\n");
   }
   /*if (strcmp(str, str1) == 0) {
      printf("Equals\n");
   }
   else {
      printf("Not Equals\n");
   }*/
}