#include <stdio.h>

#define MAX_SIZE 100

int main(void)
{
    int values[MAX_SIZE], n, target, found = -1;
    int i, j;

    printf("Enter array size (1-%d): ", MAX_SIZE);
    if (scanf("%d", &n) != 1 || n < 1 || n > MAX_SIZE) {
        fprintf(stderr, "Invalid array size.\n");
        return 1;
    }
    printf("Enter %d integers: ", n);
    for (i = 0; i < n; i++) {
        if (scanf("%d", &values[i]) != 1) {
            fprintf(stderr, "Invalid array value.\n");
            return 1;
        }
    }

    printf("Enter a value to search for: ");
    if (scanf("%d", &target) != 1) {
        fprintf(stderr, "Invalid search value.\n");
        return 1;
    }
    for (i = 0; i < n; i++) {
        if (values[i] == target) {
            found = i;
            break;
        }
    }
    if (found >= 0) {
        printf("%d found at zero-based index %d.\n", target, found);
    } else {
        printf("%d was not found.\n", target);
    }

    for (i = 0; i < n - 1; i++) {
        for (j = 0; j < n - i - 1; j++) {
            if (values[j] > values[j + 1]) {
                int temp = values[j];
                values[j] = values[j + 1];
                values[j + 1] = temp;
            }
        }
    }
    printf("Sorted array: ");
    for (i = 0; i < n; i++) {
        printf("%d%s", values[i], i + 1 == n ? "\n" : " ");
    }
    return 0;
}
