#include <stdio.h>

int main() {
    for (int row = 1; row <= 10; row++) {
        for (int seat = 0; seat < 4; seat++) {
            char letter = 'A' + seat;

            if ((row == 1 && letter == 'B') || (row == 3 && letter == 'C') ||
                (row == 5 && letter == 'A') || (row == 10 && letter == 'D')) 
                {
                printf("XX ");
            } else {
                printf("%d%c ", row, letter);
            }

            if (seat == 1) {
                printf("  ");
            }
        }
        printf("\n");
    }

    return 0;
}