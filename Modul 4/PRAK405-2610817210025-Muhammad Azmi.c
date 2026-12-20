#include <stdio.h>

int main() {
    int n, multiplier;
    scanf("%d %d", &n, &multiplier);

    int total_overall = 0;

    for (int i = 1; i <= n; i++) {
        int total_row = 0;
        for (int j = i; j >= 1; j--) {
            total_row += j * multiplier;
            printf("(%d * %d)", j, multiplier);
            if (j > 1) {
                printf(" + ");
            }
        }
        total_overall += total_row;
        printf(" = %d\n", total_row);
    }

    printf("%d\n", total_overall);

    return 0;
}