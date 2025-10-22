#include <stdio.h>
#include <math.h>
int main(){
	float Tongdiem , Diemtrungbinh;
	float toan , van , anh;
	
	printf ("Nhap diem toan: ");
	scanf ("%f", &toan);
	
	printf ("Nhap diem van: ");
	scanf ("%f", &van);
	
	printf ("Nhap diem anh: ");
	scanf ("%f", &anh);
	
	Tongdiem = toan + van + anh;
	Diemtrungbinh = Tongdiem / 3;
	
	printf("Tongdiem: %.2f\n", Tongdiem);
    printf("Diemtrungbinh: %.2f\n", Diemtrungbinh);
    
    return 0;
}
