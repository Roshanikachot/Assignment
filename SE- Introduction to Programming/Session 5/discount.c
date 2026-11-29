#include <stdio.h>

int main() {
    float subtotal;
    float discount_rate = 0.0f;
    float discount_amount;
    float after_discount;
    float gst_rate = 0.18f; // 18% GST
    float gst_amount = 0.0f;
    float grand_total = 0.0f;

    printf("Enter the subtotal: ");
    scanf("%f", &subtotal);

    if (subtotal <= 200.0f) {
        discount_rate = 0.0f;
    } else if (subtotal <= 500.0f) {
        discount_rate = 0.05f;
    } else {
        discount_rate = 0.10f;
    }

    discount_amount = subtotal * discount_rate;
    after_discount = subtotal - discount_amount;
    gst_amount = after_discount * gst_rate;
    grand_total = after_discount + gst_amount;

    printf("Subtotal      : %.2f\n", subtotal);
    printf("Discount (%.0f%%): %.2f\n", discount_rate * 100.0f, discount_amount);
    printf("After Discount: %.2f\n", after_discount);
    printf("GST (18%%)     : %.2f\n", gst_amount);
    printf("Grand Total   : %.2f\n", grand_total);

    return 0;
}