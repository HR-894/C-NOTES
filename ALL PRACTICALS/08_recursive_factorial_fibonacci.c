#include <stdio.h>

unsigned long long factorial(unsigned int n)
{
    if (n <= 1) {
        return 1;
    }
    return n * factorial(n - 1);
}

unsigned long long fibonacci(unsigned int n, unsigned long long values[],
                             int calculated[])
{
    if (n <= 1) {
        return n;
    }
    if (!calculated[n]) {
        values[n] = fibonacci(n - 1, values, calculated)
                  + fibonacci(n - 2, values, calculated);
        calculated[n] = 1;
    }
    return values[n];
}

int main(void)
{
    int n;
    unsigned long long values[94] = {0};
    int calculated[94] = {0};

    printf("Enter n for factorial (0-20): ");
    if (scanf("%d", &n) != 1 || n < 0 || n > 20) {
        fprintf(stderr, "Enter an integer from 0 to 20.\n");
        return 1;
    }
    printf("%d! = %llu\n", n, factorial((unsigned int)n));

    printf("Enter n for Fibonacci F(n) (0-93): ");
    if (scanf("%d", &n) != 1 || n < 0 || n > 93) {
        fprintf(stderr, "Enter an integer from 0 to 93.\n");
        return 1;
    }
    printf("F(%d) = %llu\n",
           n, fibonacci((unsigned int)n, values, calculated));
    return 0;
}
