/*
 * Program 46: Write a C program to calculate the total, percentage,
 * and grade of a student for five subjects.
 */

#include <stdio.h>

int main() {
    float sub1, sub2, sub3, sub4, sub5;
    float total, percentage;
    char grade;

    printf("Enter marks for 5 subjects (out of 100 each):\n");
    printf("Subject 1: "); scanf("%f", &sub1);
    printf("Subject 2: "); scanf("%f", &sub2);
    printf("Subject 3: "); scanf("%f", &sub3);
    printf("Subject 4: "); scanf("%f", &sub4);
    printf("Subject 5: "); scanf("%f", &sub5);

    total = sub1 + sub2 + sub3 + sub4 + sub5;
    percentage = total / 5.0f;

    if (percentage >= 90.0f) {
        grade = 'A';
    } else if (percentage >= 80.0f) {
        grade = 'B';
    } else if (percentage >= 70.0f) {
        grade = 'C';
    } else if (percentage >= 60.0f) {
        grade = 'D';
    } else if (percentage >= 40.0f) {
        grade = 'E';
    } else {
        grade = 'F';
    }

    printf("\n========== Student Result ==========\n");
    printf("Total Marks : %.2f / 500.00\n", total);
    printf("Percentage  : %.2f%%\n", percentage);
    printf("Grade       : %c\n", grade);
    printf("====================================\n");

    return 0;
}
