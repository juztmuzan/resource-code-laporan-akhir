#include <stdio.h>
int main () {
    int harga_a = 400000;
    int harga_b = 350000;

    int harga_akhir_a = harga_a - (harga_a * 13 / 100);
    int harga_akhir_b = harga_b - (harga_b * 21 / 100);

    printf("Harga sepatu A adalah %d\n", harga_a);
    printf("Harga sepatu B adalah %d\n", harga_b);
    
    printf("Sepatu A mendapat diskon 13%% sehingga harganya menjadi %d\n", harga_akhir_a);
    printf("Sepatu B mendapat diskon 21%% sehingga harganya menjadi %d\n", harga_akhir_b);

    return 0;
    
}