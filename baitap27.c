#include <stdio.h>
int main () {
 int n;
 printf ("Nhp so ngay muon chuyen doi;");
 scanf ("%d", &n);
  int year = n / 365;
  int remain_days = n % 365;
  int week = remain_days / 7;
  int day = remain_days % 7;

  printf ("So ngay  chuyen doi duoc: %d nam, %d ngay, %d tuan",  year, day, week);



    return 0;
};