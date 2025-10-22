#include <stdio.h>

int main (){
	float dienTich;
	float canhDay , chieuCao;
	
	printf ("Nhap vao do dai canh day: ");
	scanf ("%f", &canhDay);
	
	printf ("Nhap vao do dai chieu cao: ");
	scanf ("%f", &chieuCao);
	
	dienTich =0.5 * canhDay * chieuCao;
	
	printf ("Dien tich tam giac: %.2f\n", dienTich);
	
	return 0;
		
}
