#include <stdio.h>

int main() {
    float radius, height;
    float phi = 22.0 / 7.0;

    scanf("%f %f", &radius, &height);

    float volume = phi * radius * radius * height;
    float surfaceArea = 2 * phi * radius * (radius + height);
    float baseCircumference = 2 * phi * radius;

    printf("Volume = %.2f\n", volume);
    printf("Luas = %.2f\n", surfaceArea);
    printf("Keliling = %.2f\n", baseCircumference);

    return 0;
}