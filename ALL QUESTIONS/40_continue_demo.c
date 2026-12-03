/*
 * Program 40: Write a C program to demonstrate the use of continue in a loop.
 */

#include <stdio.h>

int main() {
    int i;

    printf("Demonstrating 'continue' statement:\n");
    printf("Printing numbers from 1 to 10, skipping 5 using 'continue':\n\n");

    for (i = 1; i <= 10; i++) {
        if (i == 5) {
            printf("[Skipping 5 via continue]\n");
            continue;
        }
        printf("%d ", i);
    }

    printf("\n\nLoop finished successfully.\n");
    return 0;
}
