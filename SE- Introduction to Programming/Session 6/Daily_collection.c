#include <stdio.h>

int main() {
    int tickets, fare;
    int total = 0;
    int highest = 0;

    printf("How many tickets were sold? ");
    scanf("%d", &tickets);

    for (int i = 1; i <= tickets; i++) {
        printf("Enter fare for ticket %d: ", i);
        scanf("%d", &fare);

        total = total + fare;

        if (i == 1 || fare > highest) {
            highest = fare;
        }
    }

    printf("Total collection: %d\n", total);
    printf("Highest fare: %d\n", highest);

    return 0;
}
