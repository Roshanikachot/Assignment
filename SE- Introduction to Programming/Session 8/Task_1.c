#include <stdio.h>


int fare_for(int stops) {
    return 10 + (stops - 1) * 4;
}

int main() {
    printf("Stops\tFare\n");
    for (int stop = 1; stop <= 20; stop++) {
        printf("%d\t%d\n", stop, fare_for(stop));
    }

    return 0;
}

