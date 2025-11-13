#include <stdio.h>
#include <string.h>

int main() {
    char str[] = "Vu Van Hieu 123!@#"; 
    int i, len;
    int letters = 0, digits = 0, specials = 0;

    len = strlen(str);

    for (i = 0; i < len; i++) {
        if ((str[i] >= 'A' && str[i] <= 'Z') || (str[i] >= 'a' && str[i] <= 'z')) {
            letters++;
        } else if (str[i] >= '0' && str[i] <= '9') {
            digits++;
        } else {
            specials++;
        }
    }

    printf("Chuoi hien tai: %s\n", str);
    printf("So ky tu la chu cai: %d\n", letters);
    printf("So ky tu la chu so: %d\n", digits);
    printf("So ky tu dac biet: %d\n", specials);

    return 0;
}

