#include <stdio.h>

int main() {
    int nilai[5];
    int i;

    for (i = 0; i < 5; i++) {
        printf("Masukkan angka ke-%d: ", i + 1);
        scanf("%d", &nilai[i]);
    }

    for (i = 0; i < 5; i++) {
        printf("%d ", nilai[i]);
    }


    return 0;
}