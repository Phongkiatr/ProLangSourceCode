#include <stdio.h>
int main() {
   char *name[] = {
				"screw",
				"big blue",
				"Titanic"
			};
   int i = 0;      
   for(i =0; i < 3; i++) {
      printf("%s\n", name[i]);
   }      

}