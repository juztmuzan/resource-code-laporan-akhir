#include <stdio.h>
#include <string.h>

int main() {
    char deskripsi[1000];
    fgets(deskripsi, sizeof(deskripsi), stdin);
    deskripsi[strcspn(deskripsi, "\r\n")] = 0;

    if (strlen(deskripsi) > 20) {
        printf("%.20s...\n", deskripsi);
    } else {
        printf("%s\n", deskripsi);
    }

    return 0;
}