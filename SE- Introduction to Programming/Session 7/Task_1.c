#include <stdio.h>

int main() {
    for (int row = 1; row <= 10; row++) {
        for (int seat = 0; seat < 4; seat++) {
            char letter = 'A' + seat;
            printf("%d%c ", row, letter);
            if (seat == 1) {
                printf("  ");
            }
        }
        printf("\n");
    }

    return 0;
}