#include <stdio.h>
int main () {
    int pasukan_yz = 958730;
    int jumlah_pahlawan = 5;
    int pasukan_per_orang = pasukan_yz / jumlah_pahlawan;

    printf("Jumlah pasukan yang dibawa Yu Zhong = %d\n", pasukan_yz);
    printf("Jumlah pahlawan = %d\n", jumlah_pahlawan);
    printf("Jumlah pasukan yang harus dikalahkan setiap pahlawan adalah %d pasukan\n", pasukan_per_orang);

    return 0;
}