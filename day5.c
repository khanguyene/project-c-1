#include <stdio.h>
/*
 while (condition) đk ktra (true / false) {
  // code block to be executed (code cần thực thi)
  ktra đk bị sai thì sẽ kết thúc ngay lặp tức,sẽ ko thực hiện vòng lặp luôn
  => mà sẽ thực hiện các câu lệnh bên dưới nó
}*/
// Dùng để giải các bài toán liên quan đến số ,tách số nguyên, điếm số,...,tính tổng chẵn ,lẻ.....

int main () {
  /*  int i = 1; // B1 : rán cho i = 1
            // B2 : nhảy vào ktra điều kiện
 while ( i <= 10) { 
  printf ("%d",i); // khi đk đã đúng thì sẽ in  ra màn hình là i;
       if ( i == 5)
       break; // khi gặp lệnh break thì lệnh while sẽ bị dừng ngay lặp tức 
        i++; // B4: tăng i lên một đơn vị ; => quay về ktra đk while và tiếp tục chạy
        // khi gặp "continue " lăp vô hạn
 }; */
 // khi điều kiện while bị sai  mới tiếp tục thực hiện các câu lệnh bên dưới nó;
  /* printf ("\n"); // lệnh xuống dòng 
    printf ("gia tri cua vong lap while la :%d",i); */  
/*
// vòng lặp do while => thực thi khối  lệnh trước rồi mới ktra điều kiện //
 do  {
  // code
  
  
 }
  while (condition) => khi đk còn đúng th câu lệnh trong do...while vẫn còn được thực hiện
 // do while loop ( sẽ thực hiện ít nhất là một lần)
 B2 : nhảy xuống ktra đk  nếu đúng sẽ quay về thực hiện câu lệnh
 B3 : nếu đk là "false" thùi sẽ kết thúc luôn
 // pow (số,lũy  thừa) hàm lũy thừa trong <math.h>
 // strrev(s) : hàm đảo ngược chuỗi kí tự

*/
  int i = 1; 
  do {
    printf ("Anh Yeu Em:%d",i); // thực hiênbb
    i++;
  }
   while ( i <= 5); 

    // do...while được dùng để ktra đk j đó khi người dùng nhập sai bắt người dngf nhập lại đến khi đúng

  return 0;
}