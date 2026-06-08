#include <stdio.h>
int main () {
  char x;
    printf("Nhap vao 1 ky tu: ");
     scanf("%c", &x);
     if ( (x >= 'A' && x <= 'Z') || (x >= 'a' && x <= 'z')) {

        printf ("YES");
     }
     else {
        printf ("NO");
     }
     return 0;
    };