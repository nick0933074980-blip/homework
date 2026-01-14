#include <stdio.h>
#include <stdlib.h>

/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char *argv[]) {
	char a,c;
	printf("請輸入第一個字元");
	scanf("%c",&a);
	printf("請輸入第二個字元");
	scanf(" %c",&c);
	printf("a=%c,c=%c",a,c);
	return 0; 
}
