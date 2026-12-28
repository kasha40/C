#include <stdio.h>

int main() {
    int nilai[5] = {10, 20, 30, 40, 50};
    int i, angka, found = 0;

    printf("Masukkan angka yang dicari: ");
    scanf("%d", &angka);
    for (i = 0; i < 5; i++) {
        if (angka == nilai[i]) {
            printf("Angka ditemukan pada indeks ke-%d\n", i);
            found = 1;
            break;
        }
    }
    if (!found) {
        printf("Angka tidak ditemukan\n");
    }

    return 0;
}