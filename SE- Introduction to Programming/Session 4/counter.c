#include <stdio.h>

int main() {
    int bill_no = 100;
    int stock1 = 20;
    int quantity1 = 2;

    printf("%d\n", bill_no++);
    printf("%d\n", ++bill_no);

    stock1 -= quantity1;
    printf("%d\n", stock1);

    stock1--;
    printf("%d\n", stock1);

    return 0;
}