#include <stdio.h>
void main()
{
  int u = 3, v = 5;
  int *pu;  /* pointer to an integer */
  int *pv;  /* pointer to an integer */
  pu = &u;  /* assign address of u to pu */
  v = *pu;  /* assign value of u to v */
  pv = &v;  /* assign address of v to pv */
  printf("%d %p %p\n", *pv, pv, &v);
} /* pointer1.c */