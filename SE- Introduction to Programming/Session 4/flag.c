int main() {
    double subtotal = 316.84;
    double grand_total = 316.84;
    int cash = 500;
    int quantity1 = 2;

    int flag1 = subtotal > 250 || cash >= grand_total && quantity1 >= 3;

    int flag2 = (subtotal > 250 || cash >= grand_total) && quantity1 >= 3;

    printf("Free delivery (without parentheses): %d\n", flag1);
    printf("Free delivery (with parentheses): %d\n", flag2);

    return 0;
}