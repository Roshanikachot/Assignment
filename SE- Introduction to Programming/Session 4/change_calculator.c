#include <stdio.h>

int main() {
    float bill = 316.84;
    int cash = 500;

    int change = cash - (int)bill;

    int n100 = change / 100;
    int n50  = (change % 100) / 50;
    int c10  = (change % 50) / 10;

    printf("Bill: %.2f\n", bill);
    printf("Change: %d\n", change);
    printf("100 notes: %d\n", n100);
    printf("50 notes: %d\n", n50);
    printf("10 coins: %d\n", c10);

    return 0;
}