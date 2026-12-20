#include <stdio.h>

int main() {
    int a, b;
    scanf("%d %d", &a, &b);

    int step;
    if (a < b) {
        step = 1;
    } else {
        step = -1;
    }

    int diff = a - b;
    int limit = (diff < 0) ? -diff : diff;

    for (int i = 0; i <= limit; i++) {
        if (i > 0) {
            printf(" - ");
        }
        printf("%d %d", a + (i * step), b - (i * step));
    }
printf("\n");

return 0;
}