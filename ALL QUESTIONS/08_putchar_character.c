/*
 * Program 08: Write a C program to input a character and display it using putchar().
 */

#include <stdio.h>

int main() {
    int ch;

    printf("Enter a character: ");
    ch = getchar();

    printf("Entered character using putchar(): ");
    putchar(ch);
    putchar('\n');

    return 0;
}
