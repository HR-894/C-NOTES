/*
 * Program 22: Write a C program to display the day of the week based on a number entered by the user.
 */

#include <stdio.h>

int main() {
    int day;

    printf("Enter day number (1-7): ");
    scanf("%d", &day);

    switch (day) {
        case 1:
            printf("Day 1: Monday\n");
            break;
        case 2:
            printf("Day 2: Tuesday\n");
            break;
        case 3:
            printf("Day 3: Wednesday\n");
            break;
        case 4:
            printf("Day 4: Thursday\n");
            break;
        case 5:
            printf("Day 5: Friday\n");
            break;
        case 6:
            printf("Day 6: Saturday\n");
            break;
        case 7:
            printf("Day 7: Sunday\n");
            break;
        default:
            printf("Invalid day number! Please enter a number between 1 and 7.\n");
            break;
    }

    return 0;
}
