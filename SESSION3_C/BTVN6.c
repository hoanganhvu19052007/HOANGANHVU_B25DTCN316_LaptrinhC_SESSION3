#include<math.h>

int main(){
	float a, h;
	printf("Moi ban nhap do dai canh day:");
	scanf("%f", &a);
	printf("Moi ban nhap chieu cao:");
	scanf("%f", &h);
	float S = 0.5 * a * h;
	printf("Dien tich hinh tam giac la: %.2f", S);
	
	return 0;
}
