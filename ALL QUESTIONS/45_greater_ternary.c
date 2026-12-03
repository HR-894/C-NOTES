/*
 * Program 45: Write a C program to find the greater of two numbers using the conditional (?:) operator.
 */

#include <stdio.h>

int main() {
    int a, b, max;

    printf("Enter first number (a): ");
    scanf("%d", &a);
    printf("Enter second number (b): ");
    scanf("%d", &b);

    max = (a > b) ? a : b;

    if (a == b) {
        printf("Both numbers are equal (%d).\n", a);
    } else {
        printf("The greater number between %d and %d is %d.\n", a, b, max);
    }

    return 0;
}
