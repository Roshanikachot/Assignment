#include <stdio.h>

void print_discounted(int fare) {
    fare = (fare * 75) / 100;
    printf("%d\n", fare);
}

int main() {
    int fare = 86;

    print_discounted(fare);
    printf("%d\n", fare);

    return 0;
}

