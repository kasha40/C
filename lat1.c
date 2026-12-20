#include <stdio.h>

int main()
{
    char nama[50], alamat[50];

    printf("Masukkan nama: ");
    fgets(nama, sizeof(nama), stdin);

    printf("Masukkan alamat: ");
    fgets(alamat, sizeof(alamat), stdin);

    printf("Nama    : %s\n", nama);
    printf("Alamat  : %s\n", alamat);

    return 0;
}