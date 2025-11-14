#include <stdio.h>
#include <string.h>
int main() {
    char str[100] = "Hello"; 
    int i;
    printf("Chuoi: %s\n", str);
    printf("Cac ky tu trong chuoi cach nhau mot dau cach: ");
    for (i = 0; str[i] != '\0'; i++) {
        printf("%c", str[i]);
        if (str[i + 1] != '\0') {
            printf(" "); 
        }
    }
    printf("\n");
    return 0;
}

