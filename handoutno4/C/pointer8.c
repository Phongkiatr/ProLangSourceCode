#include <stdio.h>
void process(float f[], int size)
//void process(float *f, int size)  
{
   
   int i =0;
   for(i = 0; i < size; i++) {
      printf("%f\n", f[i]);
   } 
}
int main() {
	//float z[100];
   //float z[];
   int i = 0;
   for(i =0; i < 100; i++) {
      z[i] = i;
   }
   process(z, 100);
	process(&z[50], 50);
}




