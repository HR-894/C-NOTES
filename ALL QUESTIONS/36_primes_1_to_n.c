/*
 * Program 36: Write a C program to display all prime numbers between 1 and N.
 */

#include <stdio.h>

int main() {
    int n, num, i, is_prime;

    printf("Enter upper limit N: ");
    scanf("%d", &n);

    printf("Prime numbers between 1 and %d are:\n", n);
    for (num = 2; num <= n; num++) {
        is_prime = 1;
        for (i = 2; i * i <= num; i++) {
            if (num % i == 0) {
                is_prime = 0;
                break;
            }
        }
        if (is_prime) {
            printf("%d ", num);
        }
    }
    printf("\n");

    return 0;
}
