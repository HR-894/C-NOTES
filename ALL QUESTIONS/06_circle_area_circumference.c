/*
 * Program 06: Write a C program to calculate the area and circumference of a circle.
 */

#include <stdio.h>

#define PI 3.14159265358979323846

int main() {
    float radius, area, circumference;

    printf("Enter radius of the circle: ");
    scanf("%f", &radius);

    if (radius < 0) {
        printf("Radius cannot be negative.\n");
    } else {
        area = (float)(PI * radius * radius);
        circumference = (float)(2 * PI * radius);

        printf("Area of circle          = %.2f\n", area);
        printf("Circumference of circle = %.2f\n", circumference);
    }

    return 0;
}
