/*
 * Program 19: Write a C program to check whether a character is a vowel or consonant.
 */

#include <stdio.h>
#include <ctype.h>

int main() {
    char ch, lower_ch;

    printf("Enter an alphabet character: ");
    scanf(" %c", &ch);

    if (isalpha((unsigned char)ch)) {
        lower_ch = (char)tolower((unsigned char)ch);
        if (lower_ch == 'a' || lower_ch == 'e' || lower_ch == 'i' ||
            lower_ch == 'o' || lower_ch == 'u') {
            printf("'%c' is a Vowel.\n", ch);
        } else {
            printf("'%c' is a Consonant.\n", ch);
        }
    } else {
        printf("'%c' is not an alphabetic character.\n", ch);
    }

    return 0;
}
