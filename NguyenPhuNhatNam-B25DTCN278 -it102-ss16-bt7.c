#include <stdio.h>
#include <ctype.h>  
int main() {
    char str[100] = "Hello my gmail is test123@gmail.com";
    int i;
    int letters = 0, digits = 0, specials = 0;
    for (i = 0; str[i] != '\0'; i++) {
        if (isalpha(str[i])) {
            letters++;
        } else if (isdigit(str[i])) {
            digits++;
        } else {
            specials++;
        }
    }
    printf("So ky tu la chu cai: %d\n", letters);
    printf("So ky tu la chu so: %d\n", digits);
    printf("So ky tu dac biet: %d\n", specials);
    return 0;
}

