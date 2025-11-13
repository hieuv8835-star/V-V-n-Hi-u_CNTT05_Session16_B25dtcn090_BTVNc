#include <stdio.h>
#include <string.h>

int main() {
    char str[100] = "hello world";  
    char ch;                        
    int i, j;

    printf("Chuoi hien tai: %s\n", str);
    printf("Nhap ky tu can xoa: ");
    scanf(" %c", &ch);  

    
    for (i = 0; str[i] != '\0'; i++) {
        if (str[i] == ch) {
            
            for (j = i; str[j] != '\0'; j++) {
                str[j] = str[j + 1];
            }
            i--; 
        }
    }

    printf("Chuoi sau khi xoa ky tu '%c': %s\n", ch, str);

    return 0;
}

