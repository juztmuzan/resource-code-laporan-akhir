#include <stdio.h>
#include <ctype.h>

int main() {
    char kalimat[256];
    int vokal = 0, konsonan = 0;

    printf("Kalimat : ");
    scanf(" %[^\n]", kalimat);

    for (int i = 0; kalimat[i] != '\0'; i++) {
        char ch = tolower((unsigned char)kalimat[i]);
        if (isalpha(ch)) {
            if (ch == 'a' || ch == 'i' || ch == 'u' || ch == 'e' || ch == 'o') {
                vokal++;
            } else {
                konsonan++;
            }
        }
    }

    printf("Jumlah Vokal : %d\n", vokal);
    printf("Jumlah Konsonan : %d\n", konsonan);

    return 0;
}