/*
 * Program 50: Write a C program to implement a traffic signal system using a switch statement.
 */

#include <stdio.h>

int main() {
    char signal;

    printf("Traffic Signal System\n");
    printf("Enter signal color ('R' for Red, 'Y' for Yellow, 'G' for Green): ");
    scanf(" %c", &signal);

    switch (signal) {
        case 'r':
        case 'R':
            printf("RED Light: STOP! Do not proceed.\n");
            break;
        case 'y':
        case 'Y':
            printf("YELLOW Light: CAUTION! Slow down and prepare to stop.\n");
            break;
        case 'g':
        case 'G':
            printf("GREEN Light: GO! You may proceed safely.\n");
            break;
        default:
            printf("INVALID Light: Unknown signal color '%c'. Follow standard safety rules.\n", signal);
            break;
    }

    return 0;
}
