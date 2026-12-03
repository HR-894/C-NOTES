#include <stdio.h>

int main(void)
{
    double units, bill, surcharge;
    int a, b, c, greatest;

    printf("Enter electricity units consumed: ");
    if (scanf("%lf", &units) != 1 || units < 0.0) {
        fprintf(stderr, "Units must be a non-negative number.\n");
        return 1;
    }

    if (units <= 50.0) {
        bill = units * 0.50;
    } else if (units <= 150.0) {
        bill = 50.0 * 0.50 + (units - 50.0) * 0.75;
    } else if (units <= 250.0) {
        bill = 50.0 * 0.50 + 100.0 * 0.75 + (units - 150.0) * 1.20;
    } else {
        bill = 50.0 * 0.50 + 100.0 * 0.75 + 100.0 * 1.20
             + (units - 250.0) * 1.50;
    }
    surcharge = bill * 0.20;
    printf("Base bill: Rs. %.2f\nSurcharge (20%%): Rs. %.2f\nTotal: Rs. %.2f\n",
           bill, surcharge, bill + surcharge);

    printf("Enter three integers: ");
    if (scanf("%d %d %d", &a, &b, &c) != 3) {
        fprintf(stderr, "Invalid integer input.\n");
        return 1;
    }
    greatest = a;
    if (b > greatest) {
        greatest = b;
    }
    if (c > greatest) {
        greatest = c;
    }
    printf("Greatest = %d\n", greatest);

    return 0;
}
