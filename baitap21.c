#include <stdio.h>
int main () {
  char x;
  printf ("nhap vao mot ky tu:");
  scanf  ( "%c", &x);
   if (  x >= '0' && x <= '9' ) {
    printf ("YES");
   }
   else {
    printf ("NO");
   }
   return 0;                                                                                                  
    };