#include <stdio.h>

void show_fare_chart() {
    printf("Stops\tFare\n");
    for (int stop = 1; stop <= 20; stop++) {
        int fare = 10 + (stop - 1) * 4;
        printf("%d\t%d\n", stop, fare);
    }
}

void count_passengers() {
    int passengers, total = 0;
    printf("Enter passengers (0 to stop): ");
    scanf("%d", &passengers);

    while (passengers != 0) {
        total = total + passengers;
        printf("Enter passengers (0 to stop): ");
        scanf("%d", &passengers);
    }
    printf("Total passengers: %d\n", total);
}

void daily_collection() {
    int n, fare, total_collection = 0, highest = 0;
    printf("How many tickets were sold? ");
    scanf("%d", &n);

    for (int i = 1; i <= n; i++) {
        printf("Enter fare: ");
        scanf("%d", &fare);

        total_collection = total_collection + fare;
        if (i == 1 || fare > highest) {
            highest = fare;
        }
    }
    printf("Total collection: %d\n", total_collection);
    printf("Highest fare: %d\n", highest);
}

void show_seat_map() {
    for (int row = 1; row <= 10; row++) {
        for (int seat = 0; seat < 4; seat++) {
            char letter = 'A' + seat;
            if ((row == 1 && letter == 'B') ||
                (row == 3 && letter == 'C') ||
                (row == 5 && letter == 'A') ||
                (row == 10 && letter == 'D')) {
                printf("XX ");
            } else {
                printf("%d%c ", row, letter);
            }
            if (seat == 1) {
                printf("  ");
            }
        }
        printf("\n");
    }
}

void show_fare_ladder() {
    for (int row = 1; row <= 6; row++) {
        for (int col = 1; col <= row; col++) {
            int fare = 10 + (col - 1) * 4;
            printf("%d ", fare);
        }
        printf("\n");
    }
}

void print_ticket_border() {
    for (int r = 1; r <= 5; r++) {
        for (int c = 1; c <= 24; c++) {
            if (r == 1 || r == 5 || c == 1 || c == 24) {
                printf("#");
            } else {
                printf(" ");
            }
        }
        printf("\n");
    }
}

int main() {
    int choice;

    do {
        printf("\n1 Fare chart\n");
        printf("2 Count passengers\n");
        printf("3 Exit\n");
        printf("4 Daily collection\n");
        printf("5 Seat map\n");
        printf("6 Fare ladder\n");
        printf("7 Ticket border\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                show_fare_chart();
                break;
            case 2:
                count_passengers();
                break;
            case 3:
                printf("Exiting...\n");
                break;
            case 4:
                daily_collection();
                break;
            case 5:
                show_seat_map();
                break;
            case 6:
                show_fare_ladder();
                break;
            case 7:
                print_ticket_border();
                break;
            default:
                printf("Try again\n");
                break;
        }
    } while (choice != 3);

    return 0;
}

