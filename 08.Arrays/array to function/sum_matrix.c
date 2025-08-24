#include <stdio.h>

// Write a function that takes a 2D array (matrix) and returns the sum of all its elements.
int sumMatrix(int rows, int cols, int matrix[rows][cols]) {
    int sum = 0;
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            sum += matrix[i][j];
        }
    }
    return sum;
}

int main() {
    int rows = 2, cols = 2;
    int matrix[2][2];

    // Input matrix from user
    printf("Enter elements for a %dx%d matrix:\n", rows, cols);
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            scanf("%d", &matrix[i][j]);
        }
    }

    // Function call
    int result = sumMatrix(rows, cols, matrix);
    printf("Sum of matrix elements = %d\n", result);

    return 0;
}
