#include <stdio.h>
  int main () {
     long long n;
     int slchan = 0;
     int slle  = 0 ;
     printf ("nhap vao day so nguyen n:");
     scanf ("%lld",&n);
       

        if ( n == 0 )
        {
         slchan = 1;
        }
        else 
        {
   
      while (n > 0)
      {
         int sl = n % 10;
          if ( sl % 2 == 0 )
           {
        slchan = slchan + sl ;

          }
          else
          {
            slle = slle + sl ;
          }
          n = n / 10;
      }
        }
        if (slchan = slchan )
        {
            printf ("yes");
        }
        
     
      

    return 0;
  }