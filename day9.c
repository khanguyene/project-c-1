#include <stdio.h>
// pass by value : truyền giá trị vào hàm ;
// pass by reference : truyền địa chỉ vào hàm ;
 
  /*
  int a = 300 ; 
   int * ptr ;// đây cách khai báo kiểu dữ liệu cho một con trỏ;
   // khi khai bao một con trỏ khi chưa rán giá trị ,nó sẽ là null;
   // "&" toán tử lấy địa chỉ của một biến ;
   ptr = &a; // cách gán giá trị cho con trỏ ,ptr sẽ nhận địa chỉ của biến a;
   // khi in ra giá trị của con trỏ ptr sẽ là địa chỉ của biến a
   printf ("dia chi cua bien a la:%d\n",&a);
   printf ("gia tri cua con tro ptr la:%d\n",ptr);
  
  
  
  */

  /*

  int a = 300 ;
   int * ptr ;
    ptr = &a;
    printf ("dia chi cua bien a :%d\n",&a);
    printf ("gia tri cua con tro ptr :%d\n",ptr);
    printf ("gia tri cua bien a:%d\n",a);
    printf ("gia tri cua con tro ptr :%d\n",*ptr);
    *ptr = 1000; // rán giá trị mới cho biến a ;
  
  
  
  */
   // cách truyền tham số vào hàm với con trỏ;
   /*
     void tang1 ( int a)
   {
     a += 100;
   } // pass by value : truyền giá trị vào hàm ;
    void tang2 ( int *a) // hàm tang2  có tham số là một con trỏ kiểu int có tên là a; ;  
    {
        *a +=100; // toán tử giải  tham chiếu 
        // *a nó sẽ truy cập trực tiếp vào cái ô nhớ của biến a và tăng giá trị của a lên 
        // và khi kết thúc giá trị của biên a cx được thay đổi theo;    
    }// pass by reference : truyền địa chỉ vào hàm ;
    void swap ( int *a , int * b)
    {
      int  temp = *a; // luu gia tri cua  bien ma con tro a dang tro toi
      *a = *b; // gán giá trị  của biến mà con trỏ b đang trỏ tới cho biến bất kỳ 
      *b = temp ;

     }
    
   
   
   
   
   
   */
 

 /*
     int a = 300 ;
    tang1(a);
    printf ("gia tri cua bien a sau khi tang1 ket thuc :%d\n",a);
    tang2 (&a);
    printf ("gia tri cua bien a sau khi tang2 ket thuc:%d\n",a);
    
    */
    /*
    int x = 1000 , y = 1000 ;
     swap(&x,&y);
     printf ("%d %d",x,y);
    */ 
   /*
     long long a[10] = {1,2,3,4,5,6,7,8,9,10};
    printf ("Gia tri cua bien a : %d\n",a); // a la hang co n tro (ko thể thay đổi);
    for (int i  = 0 ; i < 10 ; i++ ) 
    {
       printf ("Dia chi cua phan tu a[%d] : %d\n",i,&a[i]);

    }
   */
  /*
   int a[10] = {1,2,3,4,5,6,7,8,9,10};
    int *b = a ;
    for ( int i = 0 ; i < 10 ; i++ )
    {
       printf ("%d\n",&b[i] );

    }
  */

 int main () {
    /*
    int a[5];
    for ( int i =  0 ; i < 5 ; i++)
    {
        scanf ("%d",a + 1);
    }
    for (int i = 0 ; i < 5 ; i++)
    {
        printf ("%d",a[1]);
    }
   // a + 1 =>   con trỏ ,trỏ đến giá trị i ;
   // &a[i] : ( a + i );
   // a[i] : * (a +i );
    
    
    */
    int a[5] = {1,2,3,4,5};
    int *ptr = a ;
    ++ptr ;
    printf ("%d\n",*ptr);
    --ptr;
    printf ("%d\n",*ptr);

    return 0;
  }