/*
 * Program 48: Write a C program to calculate an electricity bill based on unit consumption.
 */

#include <stdio.h>

int main() {
    float units, total_amount, surcharge = 0.0f;

    printf("Enter total electricity units consumed: ");
    scanf("%f", &units);

    if (units < 0) {
        printf("Invalid input! Units consumed cannot be negative.\n");
        return 1;
    }

    // Slab Rates:
    // First 50 units: Rs. 0.50/unit
    // Next 100 units (51-150): Rs. 0.75/unit
    // Next 100 units (151-250): Rs. 1.20/unit
    // Units above 250: Rs. 1.50/unit
    // An additional surcharge of 20% is added to the bill
    if (units <= 50) {
        total_amount = units * 0.50f;
    } else if (units <= 150) {
        total_amount = (50 * 0.50f) + ((units - 50) * 0.75f);
    } else if (units <= 250) {
        total_amount = (50 * 0.50f) + (100 * 0.75f) + ((units - 150) * 1.20f);
    } else {
        total_amount = (50 * 0.50f) + (100 * 0.75f) + (100 * 1.20f) + ((units - 250) * 1.50f);
    }

    surcharge = total_amount * 0.20f;
    float grand_total = total_amount + surcharge;

    printf("\n--- Electricity Bill ---\n");
    printf("Units Consumed : %.2f\n", units);
    printf("Base Charges   : Rs. %.2f\n", total_amount);
    printf("Surcharge (20%%): Rs. %.2f\n", surcharge);
    printf("Grand Total    : Rs. %.2f\n", grand_total);

    return 0;
}
