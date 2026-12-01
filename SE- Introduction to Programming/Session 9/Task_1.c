#include <stdio.h>

void print_monthly_report(int units[]) {
    int total = 0;
    int MONTHS=12;

    for (int i = 0; i < MONTHS; i++) {
        printf("Month %d: %d units\n", i + 1, units[i]);
        total = total + units[i];
    }

    double average = (double)total / MONTHS;
    printf("Yearly total: %d\n", total);
    printf("Average: %.2f\n", average);
}


int main() {
    int units[] = {120, 150, 210, 320, 380, 410, 350, 290, 240, 190, 140, 110};

    print_monthly_report(units);

    return 0;
}

