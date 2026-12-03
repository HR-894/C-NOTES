/*
 * Program 43: Write a C program to check whether a number is a power of 2 using bitwise operators.
 */

#include <stdio.h>

int main() {
    int num;

    printf("Enter an integer: ");
    scanf("%d", &num);

    // A positive integer n is a power of 2 if and only if (n & (n - 1)) == 0
    if (num > 0 && (num & (num - 1)) == 0) {
        printf("%d is a power of 2.\n", num);
    } else {
        printf("%d is NOT a power of 2.\n", num);
    }

    return 0;
}
