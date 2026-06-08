#include <stdio.h>
/*cách để xây dựng một hàm
return-value-type function-name(parameter-list)
{
statements
}
// return-value-type : kiểu dữ liệu hàm sẽ trả  về;khi ko mún hàm trả về thì => "void"
// fuction-name : tên của hàm do người lập trình đặt
//parameter-list): danh sách số truyền vào hàm ( có thể rỗng)
// statements: các câu lệnh trong hàm ,sẽ được thực hiện khi gọi hàm
// cách gọi hàm : void_ham();
// giữa các hàm có thể gọi  lại lẫn nhau
// khi hàm này gọi hàm khác ví dụ : A && B
=> hàm B phải được xây dựng trước hàm A mới không bị lỗi

*/
/*
the number of arguments is correct
=> số lượng tham số phải chính xác 
• the arguments are of the correct type,
=> kiểu dữ liệu hàm phải chính xác
• the argument types are in the correct order, and
=> thứ tự các tham số phải chính xác => thứ tự gọi hàm rất là quan trọng
• the return type is consistent with the context in which the function is called.
=> kiểu trả về phải thống nhất
*/

   void xin_chao() {
   printf ("xin chao\n");


 }
 int tong(int n) {
    int sum =0;
   for (int i = 1; i <= n ;i++ )  
   sum += i;

  return sum;
 
 } // cách khai báo hàm đầy đủ

 void change (int n) {

  n +=10;


 }
 // parameter : tham số
 // argusment : đối số , tham số thực
 // pass by value : truyen gia tri : ko làm thay đổi giá trị đối số khi hàm kết thúc
int main () {
  int m = 100;
  change(m);
  printf ("%d",m);
 // "xin_chao()"; // fuction call : lời gọi hàm

  /* int x =  1234;
 int  kq = tong(x); // lời gọi hàm ; khi sd chỉ cần gọi hàm là đc;

 printf ("%d",kq); */


    return 0;
}