#include <stdio.h>

int main() {
    int total_seconds;
    scanf("%d", &total_seconds);

    int days = total_seconds / 86400;
    int remaining_seconds = total_seconds % 86400;

    int hours = remaining_seconds / 3600;
    remaining_seconds %= 3600;

    int minutes = remaining_seconds / 60;
    int seconds = remaining_seconds % 60;

    if (days > 0) {
        printf("%d hari %02d:%02d:%02d\n", days, hours, minutes, seconds);
    } else {
        printf("%02d:%02d:%02d\n", hours, minutes, seconds);
    }

    return 0;
}