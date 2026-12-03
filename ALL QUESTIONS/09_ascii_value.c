/*
 * Program 09: Write a C program to find the ASCII value of a character.
 */

#include <stdio.h>

int main() {
    char ch;

    printf("Enter any character: ");
    scanf(" %c", &ch);

    printf("The ASCII value of '%c' is %d\n", ch, (int)ch);

    return 0;
}
