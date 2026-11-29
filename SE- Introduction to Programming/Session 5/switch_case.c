#include <stdio.h>

int main() {
    char code;
    int qty;
    int rate = 0;
    const char *item_name = "";

    printf("Item Menu:\n");
    printf("  A - Rice  (60 / unit)\n");
    printf("  B - Dal   (110 / unit)\n");
    printf("  C - Oil   (145 / unit)\n");

    printf("Enter item code (A, B, or C): ");
    scanf(" %c", &code);

    printf("Enter quantity: ");
    scanf("%d", &qty);

    switch (code) {
        case 'A':
            item_name = "Rice";
            rate = 60;
            break;
        case 'B':
            item_name = "Dal";
            rate = 110;
            break;
        case 'C':
            item_name = "Oil";
            rate = 145;
            break;
        default:
            printf("Invalid item code\n");
            return 0;
    }

    int total = rate * qty;
    printf("%s x %d = %d\n", item_name, qty, total);

    return 0;
}