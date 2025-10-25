#include <stdio.h>
int main() {
   int temp = 0,i, j;
	//label1:
      for (i = 0; i < 10; ++i) {
			for(j = 0; j < 10; ++j) {
				temp = i * j;
				if (temp > 20)
					//break; 
               		goto label1;
			}
		}
      label1:
      printf("temp = %d\n", temp);
   return 0;
}