#include <math.h>

int main(){
	int a, b;
	printf("moi ban nhap so a:");
	scanf("%d", &a);
	printf("moi ban nhap so b:");
	scanf("%d", &b);
	float S = sqrt(a + sqrt(b + 1)) + sqrt(b + sqrt(pow(a, 2) + pow(b, 2)));
	printf("gia tri cua bieu thuc tren la :%.2f ", S);
	
	return 0;
}
