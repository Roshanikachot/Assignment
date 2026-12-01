#include <stdio.h>

#define DAYS 7
#define ITEMS 3

void show_bar_chart(int sold[DAYS][ITEMS]);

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

    show_bar_chart(sold);

    return 0;
}

void show_bar_chart(int sold[DAYS][ITEMS]) {
    int price[ITEMS] = {10, 15, 12};

    printf("\n--- Revenue Bar Chart (1 * = Rs.20) ---\n");
    for (int i = 0; i < DAYS; i++) {
        int day_revenue = 0;
        for (int j = 0; j < ITEMS; j++) {
            day_revenue = day_revenue + (sold[i][j] * price[j]);
        }

        int stars = day_revenue / 20;
        printf("Day %d (Rs.%3d): ", i + 1, day_revenue);
        for (int s = 0; s < stars; s++) {
            printf("*");
        }
        printf("\n");
    }
}