#include <stdio.h>

int main(){
	int a, b;
	float S;
	printf("moi ban nhap vao so a:");
	scanf("%d", &a);
	printf("moi ban nhap vao so b:");
	scanf("%d", &b);
	S = (sqrt(pow(a, 2) + pow(b, 2))) / (a +b ) + (sqrt(a) + sqrt(b)) / (a * b);
	printf("gia tri cua bieu thuc tren la: %.2f", S);
	
	return 0; 
}
