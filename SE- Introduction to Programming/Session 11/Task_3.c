#include <stdio.h>

void swap_ints(int *a, int *b);

int main(void) {
    int fine_days[8] = {2, 3, 5, 1, 7, 0, 4, 9};

    printf("Before swap: ");
    for (int i = 0; i < 8; i++) {
        printf("%d ", fine_days[i]);
    }
    printf("\n");

    swap_ints(&fine_days[0], &fine_days[7]);

    printf("After swap:  ");
    for (int i = 0; i < 8; i++) {
        printf("%d ", fine_days[i]);
    }
    printf("\n");

    return 0;
}

void swap_ints(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}