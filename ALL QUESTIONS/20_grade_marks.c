/*
 * Program 20: Write a C program to determine the grade of a student based on marks obtained.
 */

#include <stdio.h>

int main() {
    float marks;

    printf("Enter student marks (0 - 100): ");
    scanf("%f", &marks);

    if (marks < 0.0f || marks > 100.0f) {
        printf("Invalid marks entered. Marks should be between 0 and 100.\n");
    } else if (marks >= 90.0f) {
        printf("Grade: A+\n");
    } else if (marks >= 80.0f) {
        printf("Grade: A\n");
    } else if (marks >= 70.0f) {
        printf("Grade: B\n");
    } else if (marks >= 60.0f) {
        printf("Grade: C\n");
    } else if (marks >= 50.0f) {
        printf("Grade: D\n");
    } else if (marks >= 40.0f) {
        printf("Grade: E (Pass)\n");
    } else {
        printf("Grade: F (Fail)\n");
    }

    return 0;
}
