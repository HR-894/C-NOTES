/*
 * Program 44: Write a C program to determine whether a number is even or odd using bitwise operators.
 */

#include <stdio.h>

int main() {
    int num;

    printf("Enter an integer: ");
    scanf("%d", &num);

    // If the least significant bit (LSB) is 0, the number is even; if 1, odd.
    if ((num & 1) == 0) {
        printf("%d is Even (LSB is 0).\n", num);
    } else {
        printf("%d is Odd (LSB is 1).\n", num);
    }

    return 0;
}
