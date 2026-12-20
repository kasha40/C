#include <stdio.h>

int main()
{
    int a,b,c;

    printf("Masukkan angka pertama : ");
    scanf("%d", &a);

    printf("Masukkan angka kedua : ");
    scanf("%d", &b);

    printf("1. +\n");
    printf("2. -\n");
    printf("3. *\n");
    printf("4. /\n");
    printf("Pilih operator aritmatika(1-4): ");
    scanf("%d", &c);

    if (b==0 && c==4) {
        printf("Cannot dividing an integer by 0");
    } else if (c==1) {
        printf("%d + %d = %d", a,b,a+b);
    } else if (c==2) {
        printf("%d - %d = %d", a,b,a-b);
    } else if (c==3) {
        printf("%d * %d = %d", a,b,a*b);
    } else if (c==4) {
        printf("%d / %d = %d", a,b,a/b);
    } else {
        printf("Operator invalid");
    }

    return 0;
}