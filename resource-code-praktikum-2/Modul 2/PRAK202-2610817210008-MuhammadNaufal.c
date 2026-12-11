#include <stdio.h>

int main() {
    float n1, n2, hasil;

    printf("Masukkan Nilai Pertama : ");
    scanf("%f", &n1);
    printf("Masukkan Nilai Kedua   : ");
    scanf("%f", &n2);

    hasil = n1 + n2;

    printf("\n");
    printf("Hasil dari penjumlahan nilai pertama \"%g\" dan nilai kedua \"%g\" adalah \"%.2f\"\n", n1, n2, hasil);

    return 0;
}