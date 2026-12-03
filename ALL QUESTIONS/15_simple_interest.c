/*
 * Program 15: Write a C program to calculate simple interest.
 */

#include <stdio.h>

int main() {
    float principal, rate, time, simple_interest;

    printf("Enter Principal amount: ");
    scanf("%f", &principal);
    printf("Enter Annual Interest Rate (%%): ");
    scanf("%f", &rate);
    printf("Enter Time period (in years): ");
    scanf("%f", &time);

    simple_interest = (principal * rate * time) / 100.0f;

    printf("\nSimple Interest = %.2f\n", simple_interest);
    printf("Total Amount    = %.2f\n", principal + simple_interest);

    return 0;
}
