#include <stdio.h>

float average(int rows, int cols, int arr[rows][cols]) {
    float avg;
    printf("Matrix elements:\n");
    for (int i = 0; i < rows; i++) {
        avg = 0;
        for (int j = 0; j < cols; j++) {
            avg += arr[i][j];
        }
        avg = avg / cols;
        printf("Average of row %d is %.2f\n", i + 1, avg);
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

    average(rows, cols, matrix);

    return 0;
}
