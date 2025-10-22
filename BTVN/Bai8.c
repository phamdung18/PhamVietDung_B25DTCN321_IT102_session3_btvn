#include <stdio.h>

int main() {
    int number;
    printf("Nhap mot so nguyen co 4 chu so: ");
    scanf("%d", &number);

    if (number < 1000 || number > 9999) {
        printf("Vui long nhap so nguyen co 4 chu so.\n");
        return 1;
    }

    int reversed = 0;
    while (number != 0) {
        int digit = number % 10;
        reversed = reversed * 10 + digit;
        number /= 10;
    }

    printf("So nghich dao la: %d\n", reversed);
    return 0;
}

