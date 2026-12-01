#include <stdio.h>

#define DAYS 7
#define ITEMS 3

void add_day_sales(int sold[DAYS][ITEMS]);

int main() {
    int sold[DAYS][ITEMS] = {0};
    int choice;

    do {
        printf("\n1 Add day's sales\n");
        printf("2 Weekly report\n");
        printf("3 Save\n");
        printf("4 Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                add_day_sales(sold);
                break;
            case 2:
                printf("Weekly report option selected.\n");
                break;
            case 3:
                printf("Save option selected.\n");
                break;
            case 4:
                printf("Exiting...\n");
                break;
            default:
                printf("Try again\n");
                break;
        }
    } while (choice != 4);

    return 0;
}

void add_day_sales(int sold[DAYS][ITEMS]) {
    int day;
    printf("Enter day (1 to %d): ", DAYS);
    scanf("%d", &day);

    if (day < 1 || day > DAYS) {
        printf("Invalid day. Must be between 1 and %d.\n", DAYS);
        return;
    }

    printf("Enter quantities for Tea, Coffee, Samosa: ");
    for (int j = 0; j < ITEMS; j++) {
        scanf("%d", &sold[day - 1][j]);
    }

    printf("Day %d sales recorded.\n", day);
}