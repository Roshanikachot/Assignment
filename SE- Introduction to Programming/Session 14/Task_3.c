#include <stdio.h>

int calc_fee(char t, int h);

int main() {
    char t;
    int h, f;

    
    scanf(" %c %d", &t, &h);

    if (h < 1) {
        printf("Error: hours must be at least 1\n");
        return 0;
    }

    f = calc_fee(t, h);
    printf("%d\n", f);

    return 0;
}

int calc_fee(char t, int h) {
    if (t == 'T' || t == 't') {
        return (h - 1) * 10;
    }
    if (t == 'F' || t == 'f') {
        /* Fixed logic: first hour free -> (h - 1) * 30 instead of h * 30 */
        return (h - 1) * 30;
    }
    return 0;
}