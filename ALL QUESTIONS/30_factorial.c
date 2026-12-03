/*
 * Program 30: Write a C program to find the factorial of a number using a for loop.
 */

#include <stdio.h>

int main() {
    int n, i;
    unsigned long long fact = 1;

    printf("Enter a non-negative integer: ");
    scanf("%d", &n);

    if (n < 0) {
        printf("Error: Factorial of a negative number does not exist.\n");
    } else {
        for (i = 1; i <= n; i++) {
            fact *= (unsigned long long)i;
        }
        printf("Factorial of %d = %llu\n", n, fact);
    }

    return 0;
}
