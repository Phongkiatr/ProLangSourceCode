#include <stdio.h>
void func(int a[][20], int rows) {
//void func(int (*a)[20], int rows) {
   int i, j;
   for(i = 0; i < rows; i++) {
      for(j = 0; j < 20; j++) {
         printf("%d\n", a[i][j]);
      }
   }
}

int main() {
   int a[3][20];
   int i, j;
   for(i = 0; i < 3; i++) {
      for(j = 0; j < 20; j++) {
         a[i][j] = i + j;
      }
   }
   func(a, 3);
}