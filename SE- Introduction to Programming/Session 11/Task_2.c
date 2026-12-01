#include <stdio.h>

void update_issued_count(int *ptr);

int main() {
    int books_issued = 5;
    int *ptr = &books_issued;

    printf("Value: %d\n", books_issued);
    printf("Address: %p\n", (void *)ptr);
    printf("Value through pointer: %d\n", *ptr);

    update_issued_count(ptr);

    printf("Updated value: %d\n", books_issued);

    return 0;
}

void update_issued_count(int *ptr) {
    *ptr = 6;
}