/*
 * Program 24: Write a C program to check whether a number is divisible by both 5 and 11.
 */

#include <stdio.h>

int main() {
    int num;

    printf("Enter an integer: ");
    scanf("%d", &num);

    if (num % 5 == 0 && num % 11 == 0) {
        printf("%d is divisible by both 5 and 11.\n", num);
    } else {
        printf("%d is NOT divisible by both 5 and 11.\n", num);
    }

    return 0;
}
