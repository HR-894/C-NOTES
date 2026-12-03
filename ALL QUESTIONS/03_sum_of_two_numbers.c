/*
 * Program 03: Write a C program to input two integers and print their sum.
 */

#include <stdio.h>

int main() {
    int num1, num2, sum;

    printf("Enter first integer: ");
    if (scanf("%d", &num1) != 1) {
        printf("Invalid input.\n");
        return 1;
    }

    printf("Enter second integer: ");
    if (scanf("%d", &num2) != 1) {
        printf("Invalid input.\n");
        return 1;
    }

    sum = num1 + num2;
    printf("Sum of %d and %d = %d\n", num1, num2, sum);

    return 0;
}
