#include <stdio.h>
int main () {
  char x;
    printf("Nhap vao 1 ky tu: ");
     scanf("%c", &x);
     if ( x >= 'A' && x <= 'X') {

        printf ("YES");
     }
     else {
        printf ("NO");
     }




    return 0;
}