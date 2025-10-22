#include <stdio.h>

int main (){
	int n;
	int sum = 0;
	printf ("Nhap so nguyen co 4 chu so: ");
	scanf ("%d", &n);
	sum = (n / 1000)    //chu so hang nghin
	+ (n / 100 % 10)    //chu so hang tram
	+ (n / 10 % 10)     //chu so hang chuc
	+ (n % 10);         //chu so hang don vi
	printf ("S=%d\n", sum );
	return 0;
}
