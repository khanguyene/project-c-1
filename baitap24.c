#include <stdio.h>

int main() {
    char c;
    scanf("%c", &c);

    if ((c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z') || (c >= '0' && c <= '9')) {
        // Nếu là Z hoặc z
        if (c == 'z' || c == 'Z') {
            printf("a");
        } else {
            // Chuyển về chữ thường rồi cộng 1
            if (c >= 'A' && c <= 'Z') {
                c = c + 32; // chuyển sang chữ thường
            }
            printf("%c", c + 1);
        }
    } else {
        printf("INVALID");
    }

    return 0;
}