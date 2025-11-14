#include <stdio.h>
#include <string.h>
int main() {
    char str[100] = "Hello World";
    char ch;
    int i, count = 0;
    printf("Nhap ky tu can dem: ");
    scanf(" %c", &ch); 
    for (i = 0; str[i] != '\0'; i++) {
        if (str[i] == ch) {
            count++;
        }
    }
    printf("Ky tu '%c' xuat hien %d lan trong chuoi.\n", ch, count);
    return 0;
}

