#include <stdio.h>

int main(void)
{
    int number, i, terms;
    unsigned long long factorial = 1;
    unsigned long long first = 0, second = 1;

    printf("Enter a number for its multiplication table: ");
    if (scanf("%d", &number) != 1) {
        fprintf(stderr, "Invalid input.\n");
        return 1;
    }
    i = 1;
    while (i <= 10) {
        printf("%d x %d = %d\n", number, i, number * i);
        i++;
    }

    printf("Enter a non-negative integer for factorial (0-20): ");
    if (scanf("%d", &number) != 1 || number < 0 || number > 20) {
        fprintf(stderr, "Enter an integer from 0 to 20.\n");
        return 1;
    }
    for (i = 1; i <= number; i++) {
        factorial *= (unsigned long long)i;
    }
    printf("%d! = %llu\n", number, factorial);

    printf("Enter the number of Fibonacci terms (1-94): ");
    if (scanf("%d", &terms) != 1 || terms < 1 || terms > 94) {
        fprintf(stderr, "Enter a term count from 1 to 94.\n");
        return 1;
    }
    printf("Fibonacci: ");
    i = 0;
    do {
        printf("%llu", first);
        if (i + 1 < terms) {
            printf(" ");
        }
        {
            unsigned long long next = first + second;
            first = second;
            second = next;
        }
        i++;
    } while (i < terms);
    putchar('\n');

    return 0;
}
