#include <stdio.h>
#include <string.h>
#include <ctype.h>
int main() {
    char str[100];  
    int i, count = 0;
    int inWord = 0; 
    printf("Nhap chuoi: ");
    fgets(str, sizeof(str), stdin);
    str[strcspn(str, "\n")] = '\0';
    for (i = 0; str[i] != '\0'; i++) {
        if (!isspace(str[i])) { 
            if (!inWord) {
                inWord = 1;
                count++;  
            }
        } else {
            inWord = 0; 
        }
    }
    printf("So tu trong chuoi: %d\n", count);
    return 0;
}

