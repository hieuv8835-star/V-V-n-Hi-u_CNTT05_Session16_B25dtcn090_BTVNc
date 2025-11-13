#include <stdio.h>
#include <string.h>

int main() {
    char str[] = "Vu Van Hieu";   
    char ch;                      
    int i, len, count = 0;        

    len = strlen(str);           

    printf("Chuoi hien tai la: %s\n", str);
    printf("Nhap mot ky tu bat ky: ");
    scanf(" %c", &ch);            

    // Duy?t qua t?ng ký t? trong chu?i
    for (i = 0; i < len; i++) {
        if (str[i] == ch) {       
            count++;              
        }
    }

    printf("Ky tu '%c' xuat hien %d lan trong chuoi.\n", ch, count);

    return 0;
}

