#include <stdio.h>

int main() {
    int passengers;
    int total_passengers;

    printf("Enter number of passengers boarding at each stop (0 to stop): ");
    scanf("%d", &passengers);

    while (passengers != 0) {
        total_passengers += passengers;

        printf("Enter number of passengers boarding at each stop (0 to stop): ");
        scanf("%d", &passengers);
    }

    printf("Total passengers: %d\n", total_passengers);

    return 0;
}