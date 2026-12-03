/*
 * Program 17: Write a C program to find the largest of three numbers using nested if.
 */

#include <stdio.h>

int main() {
    int a, b, c, largest;

    printf("Enter three numbers: ");
    scanf("%d %d %d", &a, &b, &c);

    if (a >= b) {
        if (a >= c) {
            largest = a;
        } else {
            largest = c;
        }
    } else {
        if (b >= c) {
            largest = b;
        } else {
            largest = c;
        }
    }

    printf("The largest number among %d, %d, and %d is %d\n", a, b, c, largest);

    return 0;
}
