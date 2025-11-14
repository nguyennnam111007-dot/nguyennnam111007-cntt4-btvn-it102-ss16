#include <stdio.h>
#include <string.h>
int main() {
    char str[100] = "hello world";
    char ch;
    int i, j;
    printf("Chuoi ban dau: %s\n", str);
    printf("Nhap ky tu can xoa: ");
    scanf(" %c", &ch);
    int len = strlen(str);
    for (i = 0, j = 0; i < len; i++) {
        if (str[i] != ch) { 
            str[j] = str[i];
            j++;
        }
    }
    str[j] = '\0';

    printf("Chuoi sau khi xoa ky tu '%c': %s\n", ch, str);

    return 0;
}

