#include <stdio.h>

int main() {
    char name[100];
    char student_id[50];
    char parallel_class[50];
    char birth_info[100];
    char address[200];
    char hobby[100];
    char phone_number[50];

    printf("Nama                  : ");
    scanf(" %[^\n]", name);

    printf("NIM                   : ");
    scanf(" %[^\n]", student_id);

    printf("Kelas Paralel         : ");
    scanf(" %[^\n]", parallel_class);

    printf("Tempat/Tanggal Lahir  : ");
    scanf(" %[^\n]", birth_info);

    printf("Alamat                : ");
    scanf(" %[^\n]", address);

    printf("Hobby                 : ");
    scanf(" %[^\n]", hobby);

    printf("No. HP                : ");
    scanf(" %[^\n]", phone_number);

    printf("\nNama                  : %s\n", name);
    printf("NIM                   : %s\n", student_id);
    printf("Kelas Paralel         : %s\n", parallel_class);
    printf("Tempat/Tanggal Lahir  : %s\n", birth_info);
    printf("Alamat                : %s\n", address);
    printf("Hobby                 : %s\n", hobby);
    printf("No. HP                : %s\n", phone_number);

    return 0;
}