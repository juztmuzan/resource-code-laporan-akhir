#include <stdio.h>
int main () {
    float a = 9;
    float b = 6;
    float x = 10;
    float z = 7;
    float Hasil;
    Hasil = (a+b)*x/z;
    printf("Variabel a bernilai = %f\n", a);
    printf("Variabel b bernilai = %f\n", b);
    printf("Variabel x bernilai = %f\n", x);
    printf("Variabel z bernilai = %f\n", z);
    printf("Hasil dari a ditambah b dikali x dibagi y adalah = %.2f\n", Hasil);
    return 0;

}