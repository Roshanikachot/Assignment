#include <stdio.h>

#define HOUSEHOLDS 3
#define MONTHS 12

void print_monthly_totals(int society[HOUSEHOLDS][MONTHS]) {
    
    int highest_total = 0;
    int highest_month = 1;

    for (int month = 0; month < MONTHS; month++) {
        int col_total = 0;

        for (int house = 0; house < HOUSEHOLDS; house++) {
            col_total = col_total + society[house][month];
        }

        printf("Month %d society total: %d\n", month + 1, col_total);

        if (month == 0 || col_total > highest_total) {
            highest_total = col_total;
            highest_month = month + 1;
        }
    }

    printf("Highest society usage: Month %d (%d units)\n", highest_month, highest_total);
}

int main() {
    int society[HOUSEHOLDS][MONTHS] = {
        {110, 130, 180, 250, 310, 340, 300, 260, 210, 170, 130, 100},
        {140, 160, 220, 330, 400, 420, 360, 310, 250, 200, 150, 120},
        {90,  110, 150, 210, 280, 300, 270, 230, 190, 150, 120, 95}
    };

    print_monthly_totals(society);

    return 0;
}

