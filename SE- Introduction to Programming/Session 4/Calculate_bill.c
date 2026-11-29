#include <stdio.h>

int main() {
    int GST_PERCENT = 5; 
    int qty1 = 2, qty2 = 1, qty3 = 3;
    double rate1 = 45.50, rate2 = 120.00, rate3 = 30.25;

    double total1 = qty1 * rate1;
    double total2 = qty2 * rate2;
    double total3 = qty3 * rate3;

    double subtotal = total1 + total2 + total3;
    double gst = subtotal * (GST_PERCENT / 100.0);
    double grand_total = subtotal + gst;

   
    printf("Item 1: %d x %.2f = %.2f\n", qty1, rate1, total1);
    printf("Item 2: %d x %.2f = %.2f\n", qty2, rate2, total2);
    printf("Item 3: %d x %.2f = %.2f\n", qty3, rate3, total3);
    printf("-----------------------------\n");
    printf("Subtotal:        %.2f\n", subtotal);
    printf("GST (%d%%):     %.2f\n", GST_PERCENT, gst);
    printf("Grand Total:     %.2f\n", grand_total);

    return 0;
}