#include <stdio.h>

struct Dompet {
    char owner[100];
    int balance;
};

void topUp(struct Dompet *wallet, int amount) {
    wallet->balance += amount;
    printf("Top up %d berhasil, saldo = %d\n", amount, wallet->balance);
}

void pay(struct Dompet *wallet, int amount) {
    if (wallet->balance >= amount) {
        wallet->balance -= amount;
        printf("Bayar %d berhasil, saldo = %d\n", amount, wallet->balance);
    } else {
        printf("Bayar %d gagal, saldo tidak cukup\n", amount);
    }
}

int main() {
    struct Dompet wallet;
    int n;

    scanf("%99s %d", wallet.owner, &wallet.balance);
    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        char type;
        int amount;
        scanf(" %c %d", &type, &amount);

        if (type == 'T') {
            topUp(&wallet, amount);
        } else if (type == 'B') {
            pay(&wallet, amount);
        }
    }

    printf("Saldo akhir %s = %d\n", wallet.owner, wallet.balance);

    return 0;
}