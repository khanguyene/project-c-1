#include <stdio.h>
#include <math.h>
int main() {
    int n;
    float a,b;
    printf ("nhap hai so thuc a va b");
    scanf ("%f %f", &a, &b);
    int sl = (int)floor(b) - (int)ceil(a) + 1;
    if (sl > 0) {
        printf ("co %d so nguyen trong khoang [%.2f, %.2f]", sl, a, b);
    }
    else {
        printf ("khong co so nguyen nao trong khoang [%.2f, %.2f]", a, b);
    }













    return 0;
}