/*
 * Program 29: Write a C program to find the sum of the first N natural numbers.
 */

#include <stdio.h>

int main() {
    int n, i;
    long long sum = 0;

    printf("Enter positive integer N: ");
    scanf("%d", &n);

    if (n <= 0) {
        printf("Please enter a positive natural number (N >= 1).\n");
    } else {
        for (i = 1; i <= n; i++) {
            sum += i;
        }
        printf("Sum of the first %d natural numbers = %lld\n", n, sum);
    }

    return 0;
}
