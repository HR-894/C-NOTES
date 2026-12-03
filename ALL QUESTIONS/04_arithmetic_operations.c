/*
 * Program 04: Write a C program to input two numbers and perform addition,
 * subtraction, multiplication, division, and modulus operations.
 */

#include <stdio.h>

int main() {
    int a, b;

    printf("Enter first integer (a): ");
    scanf("%d", &a);
    printf("Enter second integer (b): ");
    scanf("%d", &b);

    printf("\n--- Arithmetic Operations ---\n");
    printf("Addition (a + b)       = %d\n", a + b);
    printf("Subtraction (a - b)    = %d\n", a - b);
    printf("Multiplication (a * b) = %d\n", a * b);

    if (b != 0) {
        printf("Division (a / b)       = %.2f\n", (float)a / b);
        printf("Modulus (a %% b)        = %d\n", a % b);
    } else {
        printf("Division and Modulus cannot be performed because divisor is zero.\n");
    }

    return 0;
}
