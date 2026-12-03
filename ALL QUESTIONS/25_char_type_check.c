/*
 * Program 25: Write a C program to find whether the entered character is an uppercase letter,
 * lowercase letter, digit, or special character.
 */

#include <stdio.h>

int main() {
    char ch;

    printf("Enter any character: ");
    scanf(" %c", &ch);

    if (ch >= 'A' && ch <= 'Z') {
        printf("'%c' is an Uppercase letter.\n", ch);
    } else if (ch >= 'a' && ch <= 'z') {
        printf("'%c' is a Lowercase letter.\n", ch);
    } else if (ch >= '0' && ch <= '9') {
        printf("'%c' is a Digit.\n", ch);
    } else {
        printf("'%c' is a Special character.\n", ch);
    }

    return 0;
}
