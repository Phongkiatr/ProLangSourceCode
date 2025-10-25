#include <stdio.h>
typedef union  {
	double fexp;
   int nexp;
} myUnion;

int main() {
   myUnion u;
   u.fexp = 12.45;
   //u.nexp = 5;
   printf("%f %d\n", u.fexp, u.nexp);
}