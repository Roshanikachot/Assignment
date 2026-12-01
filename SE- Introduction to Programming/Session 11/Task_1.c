#include <stdio.h>

void print_fines(int *p, int count);

int main() {
    int fine_days[8] = {0, 3, 5, 1, 7, 0, 2, 4};

    print_fines(fine_days, 8);

    return 0;
}

void print_fines(int *p, int count) {
    int total_days = 0;

    for (int i = 0; i < count; i++) {
        printf("Book %d overdue days: %d\n", i + 1, *(p + i));
        total_days = total_days + *(p + i);
    }

    printf("Total fine: %d\n", total_days * 2);
}