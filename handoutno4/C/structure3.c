#include <stdio.h>
#include <stdlib.h>
typedef struct {
	int month, day, year;
} date;
int main() {
      static date birthday[] = {
		{12, 30, 75},
		{07,  27, 67}
	};
      int i =0;
      for(i =0; i < 2; i++) {
         printf("%d %d %d\n", birthday[i].month, birthday[i].day, birthday[i].year);
      }        
      date *p;
      printf("%d\n", sizeof(date));
      p = (date *) malloc(1 * sizeof(date));
      p->day = 9; //(*p).day = 9;
      p->month=12;
      p->year = 2013;
      printf("%d %d %d\n", (*p).month, (*p).day, (*p).year);
      p = birthday;
      for(i =0; i < 2; i++) {
         printf("%d %d %d\n", p[i].month, p[i].day, p[i].year);
      }
      for(i =0; i < 2; i++) {
         printf("%d %d %d\n", (p+i)->month, (p+i)->day, (p+i)->year);
      }
      for(i =0; i < 2; i++) {
         printf("%d %d %d\n", (*(p+i)).month, (*(p+i)).day, (*(p+i)).year);
      }
               
}