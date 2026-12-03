/*
 * Program 47: Write a C program to calculate an employee's gross salary using basic salary, HRA, and DA.
 */

#include <stdio.h>

int main() {
    float basic, hra, da, gross;

    printf("Enter basic salary of the employee: ");
    scanf("%f", &basic);

    // Standard slab calculation:
    // Basic <= 10000 : HRA = 20%, DA = 80%
    // Basic <= 20000 : HRA = 25%, DA = 90%
    // Basic > 20000  : HRA = 30%, DA = 95%
    if (basic <= 10000.0f) {
        hra = basic * 0.20f;
        da  = basic * 0.80f;
    } else if (basic <= 20000.0f) {
        hra = basic * 0.25f;
        da  = basic * 0.90f;
    } else {
        hra = basic * 0.30f;
        da  = basic * 0.95f;
    }

    gross = basic + hra + da;

    printf("\n--- Salary Breakdown ---\n");
    printf("Basic Salary : Rs. %.2f\n", basic);
    printf("HRA          : Rs. %.2f\n", hra);
    printf("DA           : Rs. %.2f\n", da);
    printf("Gross Salary : Rs. %.2f\n", gross);

    return 0;
}
