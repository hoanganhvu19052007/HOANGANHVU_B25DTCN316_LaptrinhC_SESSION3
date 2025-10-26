#include<math.h>

int main(){
	float a;
	float b;
	float c;
	printf("vui long nhap diem toan :");
	scanf("%f", &a);
	printf("vui long nhap diem van :");
	scanf("%f", &b);
	printf("vui long nhap diem anh :");
	scanf("%f", &c);
	float total = a + b + c;
	float total1 = (a + b + c) / 3;
	printf("diem tong cua ba mon la : %.0f\n", total);
	printf("diem trung binh cua ba mon la : %.2f\n", total1);
	
	return 0;
}
