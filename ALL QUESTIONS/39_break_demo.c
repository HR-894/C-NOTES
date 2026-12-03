/*
 * Program 39: Write a C program to demonstrate the use of break in a loop.
 */

#include <stdio.h>

int main() {
    int i;

    printf("Demonstrating 'break' statement:\n");
    printf("The loop is set to run from 1 to 10, but will stop when i == 5.\n\n");

    for (i = 1; i <= 10; i++) {
        if (i == 5) {
            printf("Break condition reached at i = %d! Exiting loop.\n", i);
            break;
        }
        printf("Current value of i: %d\n", i);
    }

    printf("\nLoop ended. Program continued after the loop.\n");
    return 0;
}
