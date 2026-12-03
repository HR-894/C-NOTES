/*
 * Program 05: Write a C program to calculate the area of a rectangle.
 */

#include <stdio.h>

int main() {
    float length, breadth, area;

    printf("Enter length of rectangle: ");
    scanf("%f", &length);
    printf("Enter breadth of rectangle: ");
    scanf("%f", &breadth);

    if (length <= 0 || breadth <= 0) {
        printf("Length and breadth must be positive numbers.\n");
    } else {
        area = length * breadth;
        printf("Area of the rectangle = %.2f sq. units\n", area);
    }

    return 0;
}
