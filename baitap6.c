#include <stdio.h>
#include <string.h>

int main() {
    char str[] = "Vu Van Hieu 123!"; 
    int i, len, count = 0;

    len = strlen(str);

    for (i = 0; i < len; i++) {
        if ((str[i] >= 'A' && str[i] <= 'Z') || (str[i] >= 'a' && str[i] <= 'z')) {
            count++;
        }
    }

    printf("Chuoi hien tai: %s\n", str);
    printf("So ky tu la chu cai trong chuoi: %d\n", count);

    return 0;
}


