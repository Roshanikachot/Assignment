#include <stdio.h>

int main() {
    int rows = 5;
    int cols = 24;

    for (int r = 1; r <= rows; r++) {
        for (int c = 1; c <= cols; c++) {
            if (r == 1 || r == rows || c == 1 || c == cols) {
                printf("#");
            } else {
                printf(" ");
            }
        }
        printf("\n");
    }

    return 0;
}