#include <stdio.h>
int main () {

    int ttl_sec, d, h, m, sec, rem_sec;

    scanf("%d", &ttl_sec);

    d = ttl_sec / 86400;
    rem_sec = ttl_sec % 86400;

    h = rem_sec / 3600;
    rem_sec = rem_sec % 3600;

    m = rem_sec / 60;
    sec = rem_sec % 60;

    if (d > 0) {
        printf("%d hari %0.2d:%0.2d:%0.2d\n", d, h, m, sec);
    } else {
        printf("%0.2d:%0.2d:%0.2d\n", h, m, sec);
    }

    return 0;

}