//mảng hai chiều
  // data_type array_name [row_size][column_size];
  // row_size : số lượng hàng trong mảng
  // column_size : số lượng cột trong mảng
  // data_type : kiểu dữ liệu của phần tử trong mảng
  // array_name : tên của mảng do người lập trình đặt
  // ví dụ : int a [3][4] ; // khai báo mảng hai chiều có 3 hàng và 4 cột kiểu int
  // hàng => cột ;


#include <stdio.h>

  int main () {
  // int a [3][4]; //  cách khai báo mảng hai chiều có 3 hàng và 4 cột kiểu int;
   // cách rán giá trị cho phần tử trong mảng hai chiều ;
   // => int a[1][2] = 100 ; 
  // cách  duyệt qua từng hàng  một;
   /*                               
    for ( int i = 0 ; i < 3 ; i++) {
        for ( int j = 0 ; j < 4 ; j++) {
          printf ("nhap phan tu hang %d cot %d : ", i , j );
          scanf ("%d", &a[i][j]); // cách nhập dữ liệu cho phần tử trong mảng hai chiều
        } // for j
      } // for i 
      // cách duyệt dữ liệu qua từng cột một ;
       for ( int i = 0 ; i <  3 ; i ++) {
          for ( int j = 0 ; j < 4 ; j ++ ) {
            printf ("%d ", a[i][j]); // cách in dữ liệu của phần tử trong mảng hai chiều
            
          }
           printf ("\n"); // in xuống dòng sau khi nhập xong một cột
       }
  */   
     // cách chen sẵn dữ liệu vào ma trận của mảng hai chiều ;
   /* 
      long long  a[2][3] = { {1, 2, 3}, {4, 5, 6} }; // cách khai báo và khởi tạo mảng hai chiều có 2 hàng và 3 cột kiểu long long
          for  ( int i =  0 ; i < 2 ; i ++ ) {
            for ( int j= 0 ; j < 3 ; j++){

              printf ("%lld ", a[i][j]); // cách in dữ liệu của phần tử trong mảng hai chiều
            


            }
             printf ("\n"); // in xuống dòng sau khi nhập xong một cột
            
          }
   */   
    // cách làm bài tập tìm số lớn nhất 
     int n ,m;
     printf  (" nhap vao hang va cot  :");
      scanf ("%d %d",&n ,&m);
       int a[n][m];
        for ( int i = 0 ; i < n ; i++)
        {
           for ( int j = 0 ; j <  m ; j++) 
           scanf ("%d", &a[i][j]);
} // for i;
    int res = a[0][0]; // gán giá trị của phần tử đầu tiên trong mảng hai chiều cho biến res để so sánh với các phần tử khác trong mảng hai chiều;
    for ( int i = 0 ; i < n ; i++) {
      for ( int j = 0 ; j < m ; j++) {
        if ( a[i][j] > res ) {
          res = a[i][j];
        }
      }
       }
    printf ("%d", res);
    return 0;
  }