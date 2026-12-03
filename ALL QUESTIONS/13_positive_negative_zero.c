/*
 * Program 13: Write a C program to check whether a number is positive, negative, or zero.
 */

#include <stdio.h>

int main() {
    float num;

    printf("Enter any number: ");
    scanf("%f", &num);

    if (num > 0) {
        printf("%.2f is Positive.\n", num);
    } else if (num < 0) {
        printf("%.2f is Negative.\n", num);
    } else {
        printf("The number is Zero.\n");
    }

    return 0;
}
