#include <stdio.h>

int flat_no[5] = {101, 102, 103, 104, 105};
char owner[5][20] = {"Ramesh", "Suresh", "Mahesh", "Dinesh", "Naresh"};
int due[5] = {1000, 1500, 2000, 800, 2500};

void show_all() {
    printf("\nFlat\tOwner\tDue\n");
    for (int i = 0; i < 5; i++) {
        printf("%d\t%s\t%d\n", flat_no[i], owner[i], due[i]);
    }
}

void pay_due(int index, int amount) {
    due[index] = due[index] - amount;
}

void bad_discount() {
    for (int i = 0; i < 5; i++) {
        due[i] = 0;
    }
}

int main() {
    printf("Before changes:\n");
    show_all();

    pay_due(0, 500);
    due[1] = -999;

    printf("\nAfter pay_due and -999:\n");
    show_all();

    bad_discount();

    printf("\nAfter bad_discount():\n");
    show_all();

    return 0;
}