#include <stdio.h>

int main() {
    int nilai[5] = {65, 90, 75, 88, 70};
    int min = nilai[0];

    for (int i = 0; i < 5; i++) {
        if (nilai[i] < min) {
            min = nilai[i];
        }
    }
    printf("Nilai terkecil = %d", min);

    return 0;
}