#include <stdio.h>

int main() {
    int pw = 0;

    // cek kondisi terlebih dahulu baru lakukan perintah dibawahnya
    while (pw != 1234) {
        printf("Masukkan password: ");
        scanf("%d", &pw);

        if (pw != 1234) {
            printf("Password salah!");
        }
    }
    printf("Password benar. Selamat datang!");

    return 0;
}
