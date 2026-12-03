/*
 * Program 34: Write a C program to check whether a number is a palindrome.
 */

#include <stdio.h>

int main() {
    long long num, temp, reversed = 0;

    printf("Enter an integer: ");
    scanf("%lld", &num);

    if (num < 0) {
        // Negative numbers are generally not considered palindromes due to minus sign
        printf("%lld is NOT a palindrome (negative numbers are not palindromes).\n", num);
        return 0;
    }

    temp = num;
    while (temp > 0) {
        reversed = reversed * 10 + (temp % 10);
        temp /= 10;
    }

    if (reversed == num) {
        printf("%lld is a Palindrome number.\n", num);
    } else {
        printf("%lld is NOT a Palindrome number.\n", num);
    }

    return 0;
}
