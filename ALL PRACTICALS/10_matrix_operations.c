#include <stdio.h>

#define MAX_DIMENSION 10

int main(void)
{
    int a[MAX_DIMENSION][MAX_DIMENSION];
    int b[MAX_DIMENSION][MAX_DIMENSION];
    int result[MAX_DIMENSION][MAX_DIMENSION];
    int rows_a, cols_a, rows_b, cols_b;
    int i, j, k;

    printf("Enter rows and columns for matrix A (1-%d): ", MAX_DIMENSION);
    if (scanf("%d %d", &rows_a, &cols_a) != 2
        || rows_a < 1 || rows_a > MAX_DIMENSION
        || cols_a < 1 || cols_a > MAX_DIMENSION) {
        fprintf(stderr, "Invalid dimensions for matrix A.\n");
        return 1;
    }
    printf("Enter A (%d values): ", rows_a * cols_a);
    for (i = 0; i < rows_a; i++) {
        for (j = 0; j < cols_a; j++) {
            if (scanf("%d", &a[i][j]) != 1) {
                fprintf(stderr, "Invalid matrix value.\n");
                return 1;
            }
        }
    }

    printf("Enter rows and columns for matrix B (1-%d): ", MAX_DIMENSION);
    if (scanf("%d %d", &rows_b, &cols_b) != 2
        || rows_b < 1 || rows_b > MAX_DIMENSION
        || cols_b < 1 || cols_b > MAX_DIMENSION) {
        fprintf(stderr, "Invalid dimensions for matrix B.\n");
        return 1;
    }
    printf("Enter B (%d values): ", rows_b * cols_b);
    for (i = 0; i < rows_b; i++) {
        for (j = 0; j < cols_b; j++) {
            if (scanf("%d", &b[i][j]) != 1) {
                fprintf(stderr, "Invalid matrix value.\n");
                return 1;
            }
        }
    }

    if (rows_a == rows_b && cols_a == cols_b) {
        puts("A + B:");
        for (i = 0; i < rows_a; i++) {
            for (j = 0; j < cols_a; j++) {
                result[i][j] = a[i][j] + b[i][j];
                printf("%d%s", result[i][j], j + 1 == cols_a ? "\n" : " ");
            }
        }
        puts("A - B:");
        for (i = 0; i < rows_a; i++) {
            for (j = 0; j < cols_a; j++) {
                result[i][j] = a[i][j] - b[i][j];
                printf("%d%s", result[i][j], j + 1 == cols_a ? "\n" : " ");
            }
        }
    } else {
        puts("Addition and subtraction require matrices of the same size.");
    }

    if (cols_a == rows_b) {
        puts("A x B:");
        for (i = 0; i < rows_a; i++) {
            for (j = 0; j < cols_b; j++) {
                result[i][j] = 0;
                for (k = 0; k < cols_a; k++) {
                    result[i][j] += a[i][k] * b[k][j];
                }
                printf("%d%s", result[i][j], j + 1 == cols_b ? "\n" : " ");
            }
        }
    } else {
        puts("Multiplication requires columns of A to equal rows of B.");
    }
    return 0;
}
