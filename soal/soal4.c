#include <stdio.h>

int main() {
    int angka, total = 0;

    printf("Masukkan angka positif : ");
    scanf("%d", &angka);

    while (angka > 0) {
        total = total + angka;

        printf("Masukkan angka positif : ");
        scanf("%d", &angka);
    }
    printf("Total angka = %d", total);

    return 0;
}