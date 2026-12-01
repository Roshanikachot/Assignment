
#include <stdio.h>

#define DAYS 7
#define ITEMS 3

void add_day_sales(int sold[DAYS][ITEMS]);
void save_sales(int sold[DAYS][ITEMS]);

int main() {
    int sold[DAYS][ITEMS] = {0};
    int choice;

    do {
        printf("\n1 Add day's sales\n");
        printf("3 Save\n");
        printf("4 Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                add_day_sales(sold);
                break;
            case 3:
                save_sales(sold);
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
        printf("Invalid day.\n");
        return;
    }

    printf("Enter Tea, Coffee, Samosa quantities: ");
    for (int j = 0; j < ITEMS; j++) {
        scanf("%d", &sold[day - 1][j]);
    }
}

void save_sales(int sold[DAYS][ITEMS]) {
    FILE *fp = fopen("sales.txt", "w");
    if (fp == NULL) {
        printf("Error opening sales.txt\n");
        return;
    }

    for (int i = 0; i < DAYS; i++) {
        for (int j = 0; j < ITEMS; j++) {
            fprintf(fp, "%d ", sold[i][j]);
        }
        fprintf(fp, "\n");
    }

    fclose(fp);
    printf("Saved to sales.txt\n");
}