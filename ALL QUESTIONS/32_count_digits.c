/*
 * Program 32: Write a C program to count the number of digits in an integer.
 */

#include <stdio.h>

int main() {
    long long num, temp;
    int count = 0;

    printf("Enter an integer: ");
    scanf("%lld", &num);

    temp = num;

    if (temp == 0) {
        count = 1;
    } else {
        if (temp < 0) {
            temp = -temp;
        }
        while (temp != 0) {
            count++;
            temp /= 10;
        }
    }

    printf("Number of digits in %lld = %d\n", num, count);

    return 0;
}
