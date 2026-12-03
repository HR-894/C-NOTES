#include <stdio.h>

int main(void)
{
    int choice;
    double a, b;

    do {
        puts("\n--- Calculator ---");
        puts("1. Add   2. Subtract   3. Multiply   4. Divide   5. Exit");
        printf("Choice: ");
        if (scanf("%d", &choice) != 1) {
            fprintf(stderr, "Invalid menu input.\n");
            return 1;
        }
        if (choice >= 1 && choice <= 4) {
            printf("Enter two numbers: ");
            if (scanf("%lf %lf", &a, &b) != 2) {
                fprintf(stderr, "Invalid number input.\n");
                return 1;
            }
        }

        switch (choice) {
            case 1:
                printf("Result = %.2f\n", a + b);
                break;
            case 2:
                printf("Result = %.2f\n", a - b);
                break;
            case 3:
                printf("Result = %.2f\n", a * b);
                break;
            case 4:
                if (b == 0.0) {
                    puts("Cannot divide by zero.");
                } else {
                    printf("Result = %.2f\n", a / b);
                }
                break;
            case 5:
                puts("Goodbye.");
                break;
            default:
                puts("Choose an option from 1 to 5.");
        }
    } while (choice != 5);

    return 0;
}
