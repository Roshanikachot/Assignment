#include <stdio.h>

int main() {
    printf("Stops\tFare\n");

    for (int stops = 1; stops <= 20; stops++) {
        int fare = 10 + (stops - 1) * 4;
        printf("%d\t%d\n", stops, fare);
    }

    return 0;
}