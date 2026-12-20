#include <stdio.h>

int main() {
    int value;  

    scanf("%d", &value);

    if (value >= 100) {
        printf("\nAnda Menginput Melebihi Limit Bilangan\n");
    } else if (value == 0) {
        printf("\nNol\n");
    } else if (value < 10 && value > 0) { 
        printf("\nSatuan\n");
    } else if (value > 10 && value < 20) {
        printf("\nBelasan\n");
    } else if (value > 20 && value < 100) {
        printf("\nPuluhan\n");
    } else {
        printf("\nNegatif\n");
    }

    return 0;
}