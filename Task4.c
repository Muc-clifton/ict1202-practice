#include <stdio.h>

int main() {
    int rolexQty = 5, rolexPrice = 2000;
    int eggQty = 1, eggPrice = 500;
    int packing = 0;
    int discount = 1000;

    int rolexTotal = rolexQty * rolexPrice;
    int eggTotal = eggQty * eggPrice;
    int total = rolexTotal + eggTotal + packing - discount;

    printf("MAMA SARAH'S ROLEX\n");
    printf("------------------\n");
    printf("Rolex x %d:      %d\n", rolexQty, rolexTotal);
    printf("Eggs x %d:       %d\n", eggQty, eggTotal);
    printf("Packing:         %d\n", packing);
    printf("Discount:        %d\n", -discount);
    printf("TOTAL:           %d\n", total);
    printf("\nThank you!\n");

    return 0;
}
