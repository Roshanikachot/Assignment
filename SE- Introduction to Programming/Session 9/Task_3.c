#include <stdio.h>

#define HOUSEHOLDS 3
#define MONTHS 12

void print_society_table(int society[HOUSEHOLDS][MONTHS]) {
    for (int row = 0; row < HOUSEHOLDS; row++) {
        int row_total = 0;
        printf("House %d:\t", row + 1);

        for (int col = 0; col < MONTHS; col++) {
            printf("%d\t", society[row][col]);
            row_total = row_total + society[row][col];
        }

        printf("| Total: %d\n", row_total);
    }
}

int main() {
    int society[HOUSEHOLDS][MONTHS] = {
        {110, 130, 180, 250, 310, 340, 300, 260, 210, 170, 130, 100},
        {140, 160, 220, 330, 400, 420, 360, 310, 250, 200, 150, 120},
        {90,  110, 150, 210, 280, 300, 270, 230, 190, 150, 120, 95}
    };

    print_society_table(society);

    return 0;
}

