#include <stdio.h>

#define DAYS 7
#define ITEMS 3

void show_weekly_report(int sold[DAYS][ITEMS]);

int main() {
    int sold[DAYS][ITEMS] = {
        {10, 5, 4},
        {10, 5, 4},
        {10, 5, 4},
        {10, 5, 4},
        {10, 5, 4},
        {10, 5, 4},
        {20, 10, 8}
    };

    show_weekly_report(sold);

    return 0;
}

void show_weekly_report(int sold[DAYS][ITEMS]) {
    int price[ITEMS] = {10, 15, 12};
    int weekly_revenue = 0;
    int best_revenue = -1;
    int best_day = 1;

    printf("\nDay\tTea\tCoffee\tSamosa\tRevenue\n");
    for (int i = 0; i < DAYS; i++) {
        int day_revenue = 0;
        printf("%d\t", i + 1);

        for (int j = 0; j < ITEMS; j++) {
            printf("%d\t", sold[i][j]);
            day_revenue = day_revenue + (sold[i][j] * price[j]);
        }

        printf("Rs.%d\n", day_revenue);
        weekly_revenue = weekly_revenue + day_revenue;

        if (day_revenue > best_revenue) {
            best_revenue = day_revenue;
            best_day = i + 1;
        }
    }

    printf("Weekly revenue: Rs.%d\n", weekly_revenue);
    printf("Best day: Day %d\n", best_day);
}