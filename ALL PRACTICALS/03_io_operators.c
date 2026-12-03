#include <stdio.h>

int main(void)
{
    int a, b;
    int ch;
    unsigned int bits_a, bits_b;

    printf("Enter two integers (formatted input): ");
    if (scanf("%d %d", &a, &b) != 2) {
        fprintf(stderr, "Invalid integer input.\n");
        return 1;
    }
    printf("Formatted output: a=%d, b=%d\n", a, b);
    printf("Arithmetic: a+b=%d, a-b=%d, a*b=%d\n", a + b, a - b, a * b);
    if (b != 0) {
        printf("Arithmetic: a/b=%d, a%%b=%d\n", a / b, a % b);
    } else {
        puts("Division and remainder are skipped because b is zero.");
    }
    printf("Relational: a==b is %d, a>b is %d\n", a == b, a > b);
    printf("Logical: (a>0 && b>0) is %d, (a==0 || b==0) is %d\n",
           a > 0 && b > 0, a == 0 || b == 0);

    bits_a = (unsigned int)a;
    bits_b = (unsigned int)b;
    printf("Bitwise: a&b=%u, a|b=%u, a^b=%u\n",
           bits_a & bits_b, bits_a | bits_b, bits_a ^ bits_b);

    while ((ch = getchar()) != '\n' && ch != EOF) {
        /* Discard the remainder of the formatted-input line. */
    }
    puts("Unformatted input: enter one character:");
    ch = getchar();
    if (ch != EOF) {
        printf("Unformatted output with putchar: ");
        putchar(ch);
        putchar('\n');
    }

    return 0;
}
