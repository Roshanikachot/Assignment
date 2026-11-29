#include <stdio.h>

int main() {
    char code, member;
    int qty;
    float rate = 0, total, discount = 0, member_disc = 0, gst, final_bill;

    
    printf("Enter item code (A, B, C): ");
    scanf(" %c", &code);

    
    switch (code) {
        case 'A':
            rate = 50;
            break;
        case 'B':
            rate = 100;
            break;
        case 'C':
            rate = 200;
            break;
        default:
            printf("Error: Invalid item code!\n");
            return 0; 
    }
    printf("Enter quantity: ");
    scanf("%d", &qty);

    printf("Are you a member? (Y/N): ");
    scanf(" %c", &member);

    total = rate * qty;

    if (total >= 1000) {
        discount = total * 0.10;
    } else if (total >= 500) {
        discount = total * 0.05; 
    }
    total = total - discount;

   
    if (member == 'Y' || member == 'y') {
        member_disc = total * 0.05; 
        total = total - member_disc;
    }

    gst = total * 0.05;
    final_bill = total + gst;

   
    printf("\n----- KIRANA BILL -----\n");
    printf("Item Code       : %c\n", code);
    printf("Rate            : %.2f\n", rate);
    printf("Quantity        : %d\n", qty);
    printf("Discount        : -%.2f\n", discount);
    printf("Member Discount : -%.2f\n", member_disc);
    printf("GST (5%%)        : +%.2f\n", gst);
    printf("-----------------------\n");
    printf("Final Bill      : %.2f\n", final_bill);

    return 0;
}