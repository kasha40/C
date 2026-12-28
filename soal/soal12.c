#include <stdio.h>

int main() {
    int nilai[10] = {2, 5, 8, 11, 14, 17, 20, 23, 26, 29};
    int i, genap = 0;

    for (i = 0; i < 10; i++) {
        if (nilai[i] % 2 == 0) {
            genap++;
        }
    }
    printf("Jumlah bilangan genap = %d", genap);

    return 0;
}