/*
 * Program 38: Write a C program to find the sum of all odd numbers from 1 to N.
 */

#include <stdio.h>

int main() {
    int n, i;
    long long sum = 0;

    printf("Enter the value of N: ");
    scanf("%d", &n);

    for (i = 1; i <= n; i++) {
        if (i % 2 != 0) {
            sum += i;
        }
    }

    printf("Sum of all odd numbers from 1 to %d = %lld\n", n, sum);

    return 0;
}
