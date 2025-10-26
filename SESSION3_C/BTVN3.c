#include<math.h>
#include<stdio.h>

int main(){
	float a;
	float PI = 3.141592653589793;
	printf("moi ban nhap so de tinh dien tich va chu vi cua hinh tron :");
	scanf("%f", &a);
	float S =PI* pow(a, 2);
	float C = 2 * PI * a;
	printf(" dien tich cua hinh tron la :%.2f\n", S);
	printf(" chu vi cua hinh tron la : %.2f", C);
	
	return 0;
}
