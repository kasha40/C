#include <stdio.h>

int main() {
    int i;

    do {
        for (i = 1; i <= 10; i++) {
            printf("7 x %d = %d\n", i, 7 * i);
        }
    } while (i <=10);
    return 0;
}