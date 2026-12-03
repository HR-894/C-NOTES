/*
 * Program 33: Write a C program to reverse a given number.
 */

#include <stdio.h>

int main() {
    long long num, temp, reversed = 0;
    int is_negative = 0;

    printf("Enter an integer: ");
    scanf("%lld", &num);

    temp = num;
    if (temp < 0) {
        is_negative = 1;
        temp = -temp;
    }

    while (temp > 0) {
        reversed = reversed * 10 + (temp % 10);
        temp /= 10;
    }

    if (is_negative) {
        reversed = -reversed;
    }

    printf("Reverse of %lld is %lld\n", num, reversed);

    return 0;
}
