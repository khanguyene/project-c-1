#include <stdio.h>
#include <math.h>
 
/*      for ((1) phần khởi tạo; (2) điều kiện lặp; (3) phần cập nhật)
{ printf }  */ 
 // thiếu đk lặp nó sẽ và không dừng đc vì nó ko bt khi nào dừng
 // có thể kết hợp nhiều điều kiện "&&" hoặc "||"
 // đk  sau khi khởi tạo biến điếm bị  sai sẽ không  lặp lần nào cả
 // từ  2 câu lệnh trở lên phải đưa vào cặp dấu ngoặc  nhọn
  // enclosing scope : phạm vi của biến được giới hạn trong cặp dấu ngoặc nhọn;
 // duyệt cận  [a;b]
 /*     vòng lặp for gặp "break" sẽ kết thúc ngay lặp tức  
  ,kết thúc ngay tại đó và không thục hiện bất cứ câu lẹnh nào bên dưới nx  */ 

  /*
   int a,b;
   for ( i = a ; i >= b ; i++|| i-- >  từ lớn về bé )
    { if ( a%b==0) 
     printf ("gia tri cua a va b",sum);
   
    } */
   /*
   
     nếu như "continue" viết trước lệnh for thì nó bắt for phải chạy sang vòng lặp mới
     khi đó chương trình sẽ chạy ra màn hình trắng    
   for (i =1 ; i >= 10;i ++)
    printf ("hello i am from vn");  nó sẽ thực hiện 1 lần vòng lặp

    continue *khi gặp lệnh continue thì sẽ lặp tức bỏ qua vòng lặp và thực  hiện lệnh bên dưới
     || hoặc là nó sẽ bỏ qua tất lệnh trong vòng lặp for và thực hiện câu lệnh bên dưới nó 
    printf ("hello vn");
   || vòng lặp for lồng nhau ||
      for ( int i ; i >= 3l;i++)  mới khởi chạy vòng for bên ngoài{
           for ( int j=1;  j <= 5; j ++) => nó sẽ chạy cho hết vòng for bên trong xong 
           printf ("kert qua vong lap  %d %d:",j)


       => tổng số vong lặp = sl lặp for ngoài + sl lặp for bên trong
      
      }
    








   */
 // s = 1+  2 + 3....+n
int main () {
    int sum =0;
   int n,i;
   printf ("nhap vao so n:");
   scanf ("%d",&n);        
 for (  i =1 ; i <= n ; i++) {
     // code || điều kiện if ,else if,else
    sum += i;
    printf ("%d\n",sum);
 };

    return 0;
}