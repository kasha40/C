#include <stdio.h>

int main() {
    int i=0;

    // kondisi salah tapi program tetap berjalan
    do {
        printf("%d\n", i);
        i++;
    } while (i<=5);


    return 0;
}
