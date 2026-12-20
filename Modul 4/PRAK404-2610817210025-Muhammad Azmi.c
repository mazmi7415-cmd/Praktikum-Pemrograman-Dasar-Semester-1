#include <stdio.h>

int main() {
    int pilihan;
    float nil1, nil2, hasil;

    while (1) {
        printf("\n===== Pilih Program =====\n");
        printf("1. Penjumlahan\n");
        printf("2. Pengurangan\n");
        printf("3. Perkalian\n");
        printf("4. Pembagian\n");
        printf("5. Exit\n\n");
        printf("Masukkan Pilihan : ");

        if (scanf("%d", &pilihan) != 1) {
            printf("\nInput Yang Dimasukkan Bukan Angka, Silahkan Coba Lagi\n\n");
            while (getchar() != '\n'); // Membersihkan buffer input
            continue;
        }

        if (pilihan < 1 || pilihan > 5) {
            printf("\nInput Anda Salah, Silahkan Coba Lagi\n");
            continue;
        }

        switch (pilihan) {
            case 1:
                printf("\nMasukkan Nilai Pertama : ");
                scanf("%f", &nil1);
                printf("Masukkan Nilai Kedua : ");
                scanf("%f", &nil2);
                hasil = nil1 + nil2;
                printf("\nHasil Penjumlahan Antara %.2f dengan %.2f Adalah %.2f\n\n", nil1, nil2, hasil);
                break;
            case 2:
                printf("\nMasukkan Nilai Pertama : ");
                scanf("%f", &nil1);
                printf("Masukkan Nilai Kedua : ");
                scanf("%f", &nil2);
                hasil = nil1 - nil2;
                printf("\nHasil Pengurangan Antara %.2f dengan %.2f Adalah %.2f\n\n", nil1, nil2, hasil);
                break;
            case 3:
                printf("\nMasukkan Nilai Pertama : ");
                scanf("%f", &nil1);
                printf("Masukkan Nilai Kedua : ");
                scanf("%f", &nil2);
                hasil = nil1 * nil2;
                printf("\nHasil Perkalian Antara %.2f dengan %.2f Adalah %.2f\n\n", nil1, nil2, hasil);
                break;
            case 4:
                printf("\nMasukkan Nilai Pertama : ");
                scanf("%f", &nil1);
                printf("Masukkan Nilai Kedua : ");
                scanf("%f", &nil2);
                hasil = nil1 / nil2;
                printf("\nHasil Pembagian Antara %.2f dengan %.2f Adalah %.2f\n\n", nil1, nil2, hasil);
                break;
            case 5:
                printf("\nTerimakasih Telah Menggunakan Kalkulator Muhammad Azmi\n\n");
                return 0;
        }
    }

    return 0;
}