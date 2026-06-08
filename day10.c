#include <stdio.h>
#include<ctype.h> // thư viện xử lý kí tự
    
        Chứa các hàm để kiểm tra và xử lý ký tự, ví dụ:

       isalpha(): kiểm tra ký tự có phải chữ cái

       isdigit(): kiểm tra ký tự có phải số

       toupper(), tolower(): chuyển đổi chữ hoa/thường
        

#include<string.h> // thư viện chuỗi
      
        strlen(): lấy độ dài chuỗi

       strcpy(), strncpy(): sao chép chuỗi

       strcmp(): so sánh chuỗi

       strcat(): nối chuỗi
 
 
#include<stdlib.h>

  malloc(), calloc(), free(): cấp phát và giải phóng bộ nhớ động

 atoi(), atof(): chuyển đổi chuỗi sang số nguyên hoặc số thực

 rand(), srand(): sinh số ngẫu nhiên

 exit(): thoát chương trình
 
//strlen(c) : chỉ ra bao nhiêu kí tự của chuỗi ;
  int main () {
      char a[10] ;
      scanf ("%s",a); // nhap vao xâu kí tự ;
      scanf : ko thể nhap được xâu có cách or tan;
      fgets(a); nhập vào xâu kí tự ;
      printf ("%s\n",a); 
      char b[100] = {'a','b','c'};
        printf ("%s\n %s",a,b);
      printf ("%d",strlen(a));
        for ( int i = 0 ; i < strlen(a); i++)
        {
            printf ("%c\n",a[i]);
        }
        scanf("%10s",a); // chỉ lấy đúng 10 kí tự ;
        printf ("%s",a);
        khai báo mảng lớn khi giải bài toán sẽ ít có lỗi 
      gets : gap enter sẽ dừng lại lặp tức 
        int x ;
      scanf ("%d",x);
        char a[10000],b[10000];
        gets(a);
        gets(b);
        char a[1000];
        fgets( a,1000,stdin); // cách sử dụng fgets;
        fgets ( mảng nhập tù bp, độ dài mảng,stdin(khởi tạo từ bàn phím));
        printf ("%s",a);
        fgets :đọc cả dấu enter ;
        strcmp() : so sánh 2 chuỗi;
        strchr() : tìm kiếm một ký tự trong chuỗi và trả về con trỏ đến vị trí của ký tự đó trong chuỗi, hoặc NULL nếu không tìm thấy;
        Hàm strcat(s1, s2) nối chuỗi s2 vào cuối chuỗi s1. Cần đảm bảo rằng s1 có đủ bộ nhớ để chứa kết quả;
        strstr() : tìm kiếm chuỗi mẹ or chuỗi con ;
        char a[100] = "nguyen van a tran van b";
          a[6] ='\0'; // null (kết thúc ở kí tự số 6 trong chuỗi)
      fgets ( a , 20 , stdin );
      a[strlen(a)-1 ] = '\0'; // loại bỏ  kí tự null = '\0';
        printf ("%d",strlen(a));
          return 0 ;
        }