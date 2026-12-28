#include <stdio.h>

int main() {
    int i, diatas = 0, nilai[5] = {80, 90, 70, 85, 75};
    float rata, jumlah = 0;

    for (i = 0; i < 5; i++) {
        jumlah += nilai[i];
    }
    rata = (float) jumlah / 5;
    for (i = 0; i < 5; i++) {
        if (nilai[i] > rata) {
            diatas++;
        }
    }
    printf("Rata-rata nilai = %.2f\n", rata);
    printf("Jumlah nilai di atas rata-rata = %d", diatas);


    return 0;
}