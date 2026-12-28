#include <stdio.h>
#define MAX_N 5

int main() {
    int nilai[MAX_N];
    int i;
    // float jumlah = 0, rata;

    for (i = 0; i < MAX_N; i++) {
        printf("Masukkan nilai mahasiswa ke-%d: ", i + 1);
        scanf("%d", &nilai[i]);
        // jumlah += nilai[i];
    }

    printf("\nDAFTAR NILAI MAHASISWA\n");

    for (i = 0; i < MAX_N; i++) {
        printf("Mahasiswa ke-%d = %d\n",
            i + 1, nilai[i]);
    }

    // rata = jumlah / MAX_N;
    // printf("Rata-rata: %.2f", rata);

    return 0;
}