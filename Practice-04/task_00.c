#include <stdio.h>

void getInput(int rows, int cols, int arr[rows][cols]) {
    printf("Enter elements of %d x %d array:\n", rows, cols);
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            printf("Enter element at [%d][%d]: ", i, j);
            scanf("%d", &arr[i][j]);
        }
    }
}

void printArray(int rows, int cols, int arr[rows][cols]) {
    printf("\nThe 2D array is:\n");
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            printf("%d\t", arr[i][j]);
        }
        printf("\n");
    }
}

int main() {
    int rows, cols;

    
    printf("Enter number of rows: ");
    scanf("%d", &rows);

    printf("Enter number of columns: ");
    scanf("%d", &cols);

    int arr[rows][cols]; 

    getInput(rows, cols, arr);   
    printArray(rows, cols, arr); 

    return 0;
}