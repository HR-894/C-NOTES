#include <stdio.h>

struct Student {
    int roll_number;
    char name[50];
    float marks;
};

union StudentDetail {
    int semester;
    float scholarship_amount;
};

int main(void)
{
    struct Student student;
    union StudentDetail detail;

    printf("Enter roll number, one-word name, and marks: ");
    if (scanf("%d %49s %f", &student.roll_number,
              student.name, &student.marks) != 3) {
        fprintf(stderr, "Invalid student information.\n");
        return 1;
    }
    printf("\nStudent structure:\nRoll: %d\nName: %s\nMarks: %.2f\n",
           student.roll_number, student.name, student.marks);

    printf("\nEnter semester number: ");
    if (scanf("%d", &detail.semester) != 1) {
        fprintf(stderr, "Invalid semester.\n");
        return 1;
    }
    printf("Union value as semester: %d\n", detail.semester);

    printf("Enter scholarship amount: ");
    if (scanf("%f", &detail.scholarship_amount) != 1) {
        fprintf(stderr, "Invalid scholarship amount.\n");
        return 1;
    }
    printf("Union value as scholarship amount: Rs. %.2f\n",
           detail.scholarship_amount);
    return 0;
}
