#include <stdio.h>
#include <string.h>
int main(){
	char str[] = "Vu Van Hieu";
	int i, len;
	len = strlen(str);
	printf("chuoi ban dau la %s\n", str);
	printf("chuoi sau khi them dau cach la ");
	for(i=0;i<len;i++){
		printf("%c", str[i]);
		if (i != len - 1){
			printf(" ");
			}
			
		}
	
	printf("\n");
	return 0;
	}
