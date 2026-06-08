#include <stdio.h>
#include <math.h>
int main () {
    double a,b,c;
    printf ("Nhap 3 so nguyen:");
    scanf ( "%lf %lf %lf",&a, &b,&c);
    double delta = b*b - 4*a*c;
     if (delta < 0) {
        printf ("Phuong trinh vo nghiem");
     }
     else if (delta >0) {
        double x1 = (-b + sqrt(delta)) / (2*a);
        double x2 = (-b - sqrt(delta)) / (2*a);
        printf ("Phuong trinh co hai nghiem phan biet: x1 = %.2lf, x2 = %.2lf", x1, x2);
 
    }



     else if (delta == 0) {
        double x = -b / (2*a);
        printf ("Phuong trinh co nghiem kep: x = %.2lf", x);
     }
     else {
        printf ("Phuong trinh vo nghiem");
     }
     return 0;
     }
   
    
