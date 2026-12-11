#include <stdio.h>
#include <string.h>

int main() {
    char depan[100], belakang[100], lengkap[205];

    printf("Nama Depan : ");
    scanf(" %[^\n]", depan);
    printf("Nama Belakang : ");
    scanf(" %[^\n]", belakang);

    strcpy(lengkap, depan);
    strcat(lengkap, " ");
    strcat(lengkap, belakang);

    int panjang = 0;
    for (int i = 0; lengkap[i] != '\0'; i++) {
        if (lengkap[i] != ' ') {
            panjang++;
        }
    }

    printf("Nama Lengkap : %s\n", lengkap);
    printf("Panjang Nama (tanpa spasi) : %d\n", panjang);

    return 0;
}