/*
 * Program 11: Write a C program to swap two numbers without using a third variable.
 */

#include <stdio.h>

int main() {
    int a, b;

    printf("Enter first number (a): ");
    scanf("%d", &a);
    printf("Enter second number (b): ");
    scanf("%d", &b);

    printf("\nBefore Swapping: a = %d, b = %d\n", a, b);

    // Swapping using arithmetic operations
    a = a + b;
    b = a - b;
    a = a - b;

    printf("After Swapping : a = %d, b = %d\n", a, b);

    return 0;
}
