#include<math.h>

int main(){
	int d1, d2, d3, d4, n, S;
	printf("Moi ban nhap vao so nguyen co 4 chu so:");
	scanf("%d", &n);
	d1 = (n / 1000);
	d2 = (n / 100) % 10;
	d3 = (n/ 10) % 10;
	d4 = n % 10;
	S = d1 + d2 * 10 + d3 * 100 + d4 * 1000;
	printf("tong cac chu so la: %d", S);
	
	return 0; 
}
