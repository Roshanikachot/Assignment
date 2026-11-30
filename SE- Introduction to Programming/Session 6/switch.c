#include <stdio.h>

int main()
{
    int choice;
    do {
        printf("1 Fare chart\n");
        printf("2 Count passengers\n");
        printf("3 Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Stops\tFare\n");
                for (int stop = 1; stop <= 20; stop++) {
                    int fare = 10 + (stop - 1) * 4;
                    printf("%d\t%d\n", stop, fare);
                }
                break;

            case 2: {
                int passengers, total = 0;
                printf("Enter passengers (0 to stop): ");
                scanf("%d", &passengers);

                while (passengers != 0) {
                    total = total + passengers;
                    printf("Enter passengers (0 to stop): ");
                    scanf("%d", &passengers);
                }
                printf("Total passengers: %d\n", total);
                break;
            }

            case 3:
                printf("Exiting...\n");
                break;

            default:
                printf("Try again\n");
                break;
        }
    } while (choice != 3);

    return 0;
}