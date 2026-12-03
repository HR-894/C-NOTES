#include <stdio.h>

#define TEXT_SIZE 100
#define RESULT_SIZE (TEXT_SIZE * 2)

int read_line(char text[], int capacity)
{
    int ch, length = 0;

    if (fgets(text, capacity, stdin) == NULL) {
        return -1;
    }
    while (text[length] != '\0' && text[length] != '\n') {
        length++;
    }
    if (text[length] == '\n') {
        text[length] = '\0';
    } else {
        while ((ch = getchar()) != '\n' && ch != EOF) {
        }
    }
    return length;
}

int main(void)
{
    char first[TEXT_SIZE], second[TEXT_SIZE];
    char copied[TEXT_SIZE], joined[RESULT_SIZE], reversed[TEXT_SIZE];
    int first_length, second_length, i, comparison = 0;

    printf("Enter the first line (up to %d characters): ", TEXT_SIZE - 1);
    first_length = read_line(first, TEXT_SIZE);
    if (first_length < 0) {
        fprintf(stderr, "Could not read the first line.\n");
        return 1;
    }
    printf("Enter the second line (up to %d characters): ", TEXT_SIZE - 1);
    second_length = read_line(second, TEXT_SIZE);
    if (second_length < 0) {
        fprintf(stderr, "Could not read the second line.\n");
        return 1;
    }

    for (i = 0; i <= first_length; i++) {
        copied[i] = first[i];
        joined[i] = first[i];
    }
    for (i = 0; i <= second_length; i++) {
        joined[first_length + i] = second[i];
    }
    for (i = 0; i < first_length; i++) {
        reversed[i] = first[first_length - i - 1];
    }
    reversed[first_length] = '\0';

    for (i = 0; first[i] != '\0' && second[i] != '\0'; i++) {
        if (first[i] != second[i]) {
            comparison = (unsigned char)first[i] - (unsigned char)second[i];
            break;
        }
    }
    if (comparison == 0) {
        comparison = (unsigned char)first[i] - (unsigned char)second[i];
    }

    printf("Length of first string: %d\n", first_length);
    printf("Copied string: %s\n", copied);
    printf("Concatenation: %s\n", joined);
    if (comparison == 0) {
        puts("Comparison: the strings are equal.");
    } else if (comparison < 0) {
        puts("Comparison: the first string comes before the second.");
    } else {
        puts("Comparison: the first string comes after the second.");
    }
    printf("Reversal of first string: %s\n", reversed);
    return 0;
}
