#include <stdio.h>
#include <string.h>

int main() {
    char str[] = "hello world";  
    int i, len;

    len = strlen(str);

    
    if (str[0] >= 'a' && str[0] <= 'z') {
        str[0] = str[0] - 'a' + 'A';
    }

    
    for (i = 1; i < len; i++) {
        if (str[i] >= 'a' && str[i] <= 'z' && str[i - 1] == ' ') {
            str[i] = str[i] - 'a' + 'A';
        }
    }

    printf("%s\n", str);

    return 0;
}

