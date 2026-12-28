#include <stdio.h>

int main() {
    int i, jumlah = 0, nilai[5] = {10, 20, 30, 40, 50};

    for (i = 0; i < 5; i++) {
        jumlah += nilai[i];
    }
    printf("Jumlah seluruh elemen array = %d\n", jumlah);

    return 0;
}