#include<stdio.h>
int main(){
	float c;
	printf("vui long nhap nhiet do:");
	scanf("%f", &c);
	float f = c * 9 / 5 + 32;
	printf("ket qua la: %.1f", f);
	return 0;
}
