#include <stdio.h>
#define MAX_NILAI 5

int main() {

    int nilai[MAX_NILAI] = {100, 90, 20, 40, 67};

    for (int i = 0; i < MAX_NILAI; i++) {

        printf("Nilai mahasiswa ke-%d = %d\n", i+1, nilai[i]);
    }
    return 0;
}