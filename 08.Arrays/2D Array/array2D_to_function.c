#include <stdio.h>

void printMatrix(int rows, int cols, int arr[rows][cols]) {
    printf("Matrix elements:\n");
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            printf("%d ", arr[i][j]); 
        }
        printf("\n");
    }
}

int main() {
    int rows, cols;
    printf("Enter rows: ");
    scanf("%d", &rows);
    printf("Enter cols: ");
    scanf("%d", &cols);

    int matrix[rows][cols];

    printf("Enter elements:\n");
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            scanf("%d", &matrix[i][j]);
        }
    }

    // Passing 2D array to function
    printMatrix(rows, cols, matrix);   // here matrix = &matrix[0] means the address of the first row of the matrix is passed then 2nd row...

    return 0;
}
