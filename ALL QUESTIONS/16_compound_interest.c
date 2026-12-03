/*
 * Program 16: Write a C program to calculate compound interest.
 */

#include <stdio.h>
#include <math.h>

int main() {
    double principal, rate, time, amount, compound_interest;

    printf("Enter Principal amount: ");
    scanf("%lf", &principal);
    printf("Enter Annual Interest Rate (%%): ");
    scanf("%lf", &rate);
    printf("Enter Time period (in years): ");
    scanf("%lf", &time);

    // Formula: Amount = P * (1 + R/100)^T
    amount = principal * pow((1.0 + rate / 100.0), time);
    compound_interest = amount - principal;

    printf("\nTotal Amount      = %.2lf\n", amount);
    printf("Compound Interest = %.2lf\n", compound_interest);

    return 0;
}
