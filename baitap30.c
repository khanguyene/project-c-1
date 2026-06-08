#include <stdio.h>
int main () {
 double a,b,c,d;
 printf ( "nhap vao diem cua hoc sinh:");
    scanf ("%lf %lf %lf %lf", &a, &b, &c, &d);
     double diem = (a*1 + b *1 + c*2 + d*3)/7;
    if (diem >= 8) {
        printf ("hoc sinh xep loai gioi");
    } else if (diem >= 6.5) {
        printf ("hoc sinh xep loai kha");
    } else if (diem >= 5) {
        printf ("hoc sinh xep loai trung binh");
    } else {
        printf ("hoc sinh xep loai yeu");
    }








    return 0;
}
