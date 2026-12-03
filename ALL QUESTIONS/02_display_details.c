/*
 * Program 02: Write a C program to display your name, roll number, and course.
 */

#include <stdio.h>

int main() {
    // You can customize these values or enter them at runtime
    char name[] = "Arshpreet Singh";
    char roll_no[] = "12300001";
    char course[] = "B.Tech Computer Science and Engineering";

    printf("================ Student Details ================\n");
    printf("Name       : %s\n", name);
    printf("Roll Number: %s\n", roll_no);
    printf("Course     : %s\n", course);
    printf("=================================================\n");

    return 0;
}
