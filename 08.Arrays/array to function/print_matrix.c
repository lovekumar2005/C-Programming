#include <stdio.h>

// Write a function that takes a 2D array (matrix) and prints its elements in matrix form.
void printMatrix(int rows, int cols, int matrix[rows][cols]) {
    printf("Matrix elements are:\n");
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            printf("%d ", matrix[i][j]);
        }
        printf("\n");
    }
}

int main() {
    int rows = 2, cols = 3;
    int matrix[2][3];

    // Input matrix from user
    printf("Enter elements for a %dx%d matrix:\n", rows, cols);
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            scanf("%d", &matrix[i][j]);
        }
    }

    // Pass matrix to function
    printMatrix(rows, cols, matrix);

    return 0;
}
