#include <stdio.h>
#include <string.h>
int main() {
    char str[100];    
    char chars[100];   
    int counts[100];   
    int n = 0;         
    int i, j;
    printf("Nhap chuoi: ");
    fgets(str, sizeof(str), stdin);
    str[strcspn(str, "\n")] = '\0';
    int len = strlen(str);
    for (i = 0; i < len; i++) {
        char c = str[i];
        int found = 0;
        for (j = 0; j < n; j++) {
            if (chars[j] == c) {
                counts[j]++;
                found = 1;
                break;
            }
        }
        if (!found) {
            chars[n] = c;
            counts[n] = 1;
            n++;
        }
    }
    for (i = 0; i < n; i++) {
        printf("%c: %d\n", chars[i], counts[i]);
    }
    return 0;
}

