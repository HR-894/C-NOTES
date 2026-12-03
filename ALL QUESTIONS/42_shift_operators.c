/*
 * Program 42: Write a C program to perform left shift and right shift operations on an integer.
 */

#include <stdio.h>

int main() {
    int num, shifts;

    printf("Enter an integer: ");
    scanf("%d", &num);
    printf("Enter number of positions to shift: ");
    scanf("%d", &shifts);

    if (shifts < 0) {
        printf("Shift count must be non-negative.\n");
    } else {
        printf("\nLeft Shift  (%d << %d) = %d (equivalent to %d * 2^%d)\n",
               num, shifts, num << shifts, num, shifts);
        printf("Right Shift (%d >> %d) = %d (equivalent to %d / 2^%d)\n",
               num, shifts, num >> shifts, num, shifts);
    }

    return 0;
}
