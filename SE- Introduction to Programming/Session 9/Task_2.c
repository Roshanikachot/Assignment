#include <stdio.h>

void analyze_usage(int units[]) {
    int MONTHS=12;
    int highest = units[0];
    int highest_month = 1;
    int lowest = units[0];
    int lowest_month = 1;
    int count_above_300 = 0;

    for (int i = 0; i < MONTHS; i++) {
        if (units[i] > highest) {
            highest = units[i];
            highest_month = i + 1;
        }
        if (units[i] < lowest) {
            lowest = units[i];
            lowest_month = i + 1;
        }
        if (units[i] > 300) {
            count_above_300++;
        }
    }

    printf("Highest month: Month %d (%d units)\n", highest_month, highest);
    printf("Lowest month: Month %d (%d units)\n", lowest_month, lowest);
    printf("Months above 300 units: %d\n", count_above_300);
}


int main() {
    int units[] = {120, 150, 210, 320, 380, 410, 350, 290, 240, 190, 140, 110};

    analyze_usage(units);

    return 0;
}

