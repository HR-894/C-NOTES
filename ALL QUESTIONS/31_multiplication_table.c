/*
 * Program 31: Write a C program to generate the multiplication table of a given number.
 */

#include <stdio.h>

int main() {
    int num, i;

    printf("Enter number to print multiplication table: ");
    scanf("%d", &num);

    printf("\n--- Multiplication Table of %d ---\n", num);
    for (i = 1; i <= 10; i++) {
        printf("%d x %2d = %d\n", num, i, num * i);
    }

    return 0;
}
