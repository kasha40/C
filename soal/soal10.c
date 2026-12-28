#include <stdio.h>

int main() {
    int nilai[5] = {65, 90, 75, 88, 70};
    int max = nilai[0];

    for (int i = 0; i < 5; i++) {
        if (nilai[i] > max) {
            max = nilai[i];
        }
    }
    printf("Nilai terbesar = %d", max);

    return 0;
}