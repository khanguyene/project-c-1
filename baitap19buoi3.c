#include <stdio.h>
int main () {
   int n , t;
   printf ("nhap vao hai so nguyen n va t ");
   scanf ("%d %d ",&n,&t);
    if ( t ==  10 ) {
         if ( n == 1 ) {
           printf ("-1");

         } else 
         {
            printf ( "1");
            for ( int i =1 ; i < n ; i++ ) {
              printf ("0");
            }
        }
    }
    else 
    {
      for (int i =1 ; i < n ; i++ )
      {
        printf ("%d",t);
      }


    }
 





return 0;
}