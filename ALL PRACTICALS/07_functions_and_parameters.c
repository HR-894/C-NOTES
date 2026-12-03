#include <ctype.h>
#include <stdio.h>

int add(int first, int second)
{
    return first + second;
}

void change_by_value(int value)
{
    value = 100;
    printf("Inside pass-by-value function, local copy = %d\n", value);
}

void change_by_address(int *value)
{
    *value = 100;
}

int main(void)
{
    int number = 7;
    char letter = 'c';

    printf("User-defined function: 4 + 5 = %d\n", add(4, 5));
    change_by_value(number);
    printf("After pass-by-value, number = %d\n", number);
    change_by_address(&number);
    printf("After pass-by-address, number = %d\n", number);
    printf("Library function toupper: %c -> %c\n",
           letter, (char)toupper((unsigned char)letter));
    return 0;
}
