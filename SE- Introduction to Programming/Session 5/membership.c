#include <stdio.h>

int main() {
    double subtotal;
    char member;

    printf("Enter subtotal: ");
    scanf("%lf", &subtotal);

    printf("Member? (Y/N): ");
    scanf(" %c", &member);

    if (member == 'Y' || member == 'y') {
        if (subtotal > 300.0) {
            subtotal -= 10.0;
            printf("Member discount applied (-10).\n");
        }
    }

    printf("Final total: %.2f \n", subtotal);
    return 0;
}