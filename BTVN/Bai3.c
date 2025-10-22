#include <stdio.h>
#include <math.h>

int main(){
	float r , Chuvi , Dientich;
	printf ("Nhap ban kinh hinh tron: ");
	scanf("%f", &r );
	Chuvi =2 * M_PI * r;
    Dientich =M_PI * r * r;
    printf("Chu vi hinh tron: %.2f\n", Chuvi);
    printf("Dien tich hinh tron: %.2f\n", Dientich);
    return 0;
    
}
