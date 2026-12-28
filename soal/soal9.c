#include <stdio.h>

int main() {
    int i, jumlah = 0, nilai[5] = {80, 90, 70, 85, 75};
    float rata;

    for (i = 0; i < 5; i++) {
        jumlah += nilai[i];
    }
    rata = jumlah / 5;
    printf("Total nilai = %d\n", jumlah);
    printf("Rata-rata nilai = %.2f\n", rata);

    return 0;
}