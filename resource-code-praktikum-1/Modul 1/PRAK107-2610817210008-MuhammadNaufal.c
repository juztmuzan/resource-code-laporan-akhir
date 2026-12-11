#include <stdio.h>
int main () {
    int harga_per_meter = 85000;
    int s1 = 4;
    int s2 = 5;
    int s3 = 7;
    int keliling = s1 + s2 + s3;
    int harga_total = keliling * harga_per_meter;

    printf("Diketahui :\n");
    printf("Panjang sisi segitiga berturut-turut adalah %d, %d, dan %d\n", s1, s2, s3);
    printf("Keliling Tanah Pak Dengklek adalah %d\n", keliling);
    printf("Harga tanah Per Meter adalah %d\n", harga_per_meter);
    printf("Jawaban :\n");
    printf("Biaya yang diperlukan Pak Dengklek adalah : Rp %d\n", harga_total);
    return 0;
}