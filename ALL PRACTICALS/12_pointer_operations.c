#include <stdio.h>

#define ARRAY_SIZE 5

void swap(int *first, int *second)
{
    int temp = *first;
    *first = *second;
    *second = temp;
}

int main(void)
{
    int first, second;
    int values[ARRAY_SIZE];
    int i;

    printf("Enter two integers to swap: ");
    if (scanf("%d %d", &first, &second) != 2) {
        fprintf(stderr, "Invalid integer input.\n");
        return 1;
    }
    swap(&first, &second);
    printf("After swapping: first=%d, second=%d\n", first, second);

    printf("Enter %d array elements: ", ARRAY_SIZE);
    for (i = 0; i < ARRAY_SIZE; i++) {
        if (scanf("%d", &values[i]) != 1) {
            fprintf(stderr, "Invalid array value.\n");
            return 1;
        }
    }
    puts("Array elements accessed using a pointer:");
    for (i = 0; i < ARRAY_SIZE; i++) {
        printf("values[%d] = %d\n", i, *(values + i));
    }
    return 0;
}
