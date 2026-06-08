#include <stdio.h>
int main () {
 char x;
 printf ("nhap vao mot ky tu:");
 scanf ("%c", &x);
 if ( x >= 'A' && x <= 'Z' ) {
     x =  x + 32;
   
 }
 
 printf ("ky tu thuong tuong ung la  : %c",x);

     
    return 0;
}