#include <stdio.h>
#include <math.h>

int main() {
    int sideA, sideB;
    scanf("%d %d", &sideA, &sideB);

    int height = sideA;
    int hypotenuse = sideB;
    int base = sqrt((hypotenuse * hypotenuse) - (height * height));
    int perimeter = base + height + hypotenuse;
    int area = 0.5 * base * height;

    printf("Alas = %d cm\n", base);
    printf("Tinggi = %d cm\n", height);
    printf("Keliling = %d cm\n", perimeter);
    printf("Luas = %d cm^2\n", area);

    return 0;
}