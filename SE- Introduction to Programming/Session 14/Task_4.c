#include <stdio.h>

int calculate_parking_fee(char vehicle_type, int parked_hours);

int main(void) {
    char vehicle_type;
    int parked_hours;
    int total_fee;

    scanf(" %c %d", &vehicle_type, &parked_hours);

    if (parked_hours < 1) {
        printf("Error: parked hours must be at least 1\n");
        return 0;
    }

    total_fee = calculate_parking_fee(vehicle_type, parked_hours);
    printf("%d\n", total_fee);

    return 0;
}

int calculate_parking_fee(char vehicle_type, int parked_hours) {
    int chargeable_hours = parked_hours - 1;

    if (vehicle_type == 'T' || vehicle_type == 't') {
        return chargeable_hours * 10;
    }

    if (vehicle_type == 'F' || vehicle_type == 'f') {
        return chargeable_hours * 30;
    }

    return 0;
}