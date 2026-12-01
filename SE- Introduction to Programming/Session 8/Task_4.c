#include <stdio.h>

int highest_of_three(int a, int b, int c) {
    if (a >= b && a >= c) {
        return a;
    }
    if (b >= a && b >= c) {
        return b;
    }
    return c;
}

int main() {
    int choice;

    do {
       
        printf("Highest of three fares\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        switch (choice) {
            
            case 1: {
                int a, b, c;
                printf("Enter three fares: ");
                scanf("%d %d %d", &a, &b, &c);
                printf("Highest fare: %d\n", highest_of_three(a, b, c));
                break;
            }

            case 3:
                printf("Exiting program...\n");
                break;

            default:
                printf("Try again\n");
                break;
        }
    } while (choice != 3);

    return 0;
}

