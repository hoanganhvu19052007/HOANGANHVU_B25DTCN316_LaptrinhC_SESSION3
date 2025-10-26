#include<math.h>
int main(){
	float n;
	printf("moi ban nhap mot so nguyen duong: ");
	scanf("%f", &n);
	float d1 = 1 / ((n - 1) * n);
	float d2 = 1 / (n * (n + 1));
	float d3 = 1 / ((n + 1) * (n +2));
	float A = d1 + d2 + d3;
	printf("ket qua cua phep tinh tren la: %f", A);
	
	return 0;
}
