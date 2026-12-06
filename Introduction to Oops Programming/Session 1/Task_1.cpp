#include <stdio.h>


int flat_no[5] = {101, 102, 103, 104, 105};
char owner[5][20] = {"Ramesh", "Suresh", "Mahesh", "Dinesh", "Naresh"};
int due[5] = {1200, 850, 2500, 600, 1800};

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
    show_all();

    pay_due(0, 500);
    show_all();

    due[1] = -999;
    show_all();

    bad_discount();
    show_all();

    return 0;
}