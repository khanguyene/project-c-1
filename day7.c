#include <stdio.h> 
// Mảng một chiều  
 /* Một mảng (array) là một nhóm các vị trí bộ nhớ liên tiếp,
     tất cả đều có cùng kiểu dữ liệu. 
    Để tham chiếu đến một vị trí hoặc phần tử cụ thể trong mảng, 
    ta chỉ định tên mảng và số vị trí của phần tử đó trong mảng.*/z
          /////
 //  data_type array_name [array_size];
   // data_type : kiểu dữ liệu của phần tử trong mảng
   // array_name : tên của mảng do người lập trình đặt
   // array_size : số lượng phần tử trong mảng ( phải là số nguyên dương
   // int a  [5]; // cách    khai báo mảng 1 chiều có 5 phần tử kiểu int
   // printf ("%d",a[5]); // cách truy cập phần tử trong mảng : tên_mảng [index] => index là số nguyên dương bắt đầu từ 0
 // khi không  khai báo mảng thì các phần tử trong mảng sẽ có giá trị rác
 // truyền tham số vào mảng    
  void nhapmang ( int a[],int n ) {
   printf ("nhap so luong  phan tu trong mang :");
   for ( int  i = 0 ; i < n ; i++) {
    printf ("nhap phan tu thu %d : ", i +_1 );
     scanf ("%d", &a[i]); // nhập từng phần tử khởi tạo 
   } // for
  } // hàm void nhapmang
   int main () {
    //  data_type array_name [array_size];
    // a[index];

      /*   int n ;
           printf ("nhap so luong phan tu trong mang : ");
           scanf ("%d", &n);
      int a[n] ; // cách khai báo mảng động : số lượng phần tử trong mảng do người dùng nhập vào
      for (int i = 0; i < n; i++) {
        printf ("nhap phan tu thu %d : ", i + 1);
          scanf ("%d", &a[i]); // nhập từng phần tử khởi tạo 
      } // cú pháp nhập sô lượng phần tử trong mảng ;
      for ( int i = 0 ; i < n ; i++) {
   printf ("%d ", a[i]); // in ra màn hình các phần tử trong mảng

      }
    printf ("%d" ,a[n] ko đúng
 */ 
   int n , a [1000] ;
   printrf ("nhap so luong phan tu trong mang : ");
    scanf ("%d", &n);
    nhapmang (a,n); // gọi hàm nhập mảng
     for ( int i = 0 ; i < n ; i++ ) {
       printf "%d",a[i];

     }


  

    
    return 0;
   }