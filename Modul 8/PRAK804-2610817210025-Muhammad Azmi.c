#include <stdio.h>

struct Peserta {
    char name[30];
    int age;
    int score;
};

int main() {
    int n, winner = 0;
    struct Peserta list[10];

    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        scanf("%29s %d %d", list[i].name, &list[i].age, &list[i].score);

        if (list[i].score > list[winner].score) {
            winner = i;
        }
    }

    printf("Peserta dengan skor tertinggi adalah %s dengan skor %d\n", list[winner].name, list[winner].score);

    return 0;
}