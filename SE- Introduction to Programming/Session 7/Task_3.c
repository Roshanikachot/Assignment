#include <stdio.h>

int main() {
    for (int row = 1; row <= 6; row++) {
        for (int col = 1; col <= row; col++) {
            int fare = 10 + (col - 1) * 4;
            printf("%d ", fare);
        }
        printf("\n");
    }

    return 0;
}