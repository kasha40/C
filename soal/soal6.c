#include <stdio.h>

int main() {
    int i;
    int nilai[5] = {80, 85, 90, 75, 88};

    printf("Nilai mahasiswa: \n");
    for (i = 0; i < 5; i++) {
        printf("%d\n", nilai[i]);
    }

    return 0;
}