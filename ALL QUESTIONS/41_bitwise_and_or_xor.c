/*
 * Program 41: Write a C program to perform bitwise AND, OR, and XOR operations on two integers.
 */

#include <stdio.h>

int main() {
    int a, b;

    printf("Enter first integer (a): ");
    scanf("%d", &a);
    printf("Enter second integer (b): ");
    scanf("%d", &b);

    printf("\n--- Bitwise Operations ---\n");
    printf("a & b (Bitwise AND) = %d\n", a & b);
    printf("a | b (Bitwise OR)  = %d\n", a | b);
    printf("a ^ b (Bitwise XOR) = %d\n", a ^ b);

    return 0;
}
