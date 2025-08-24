#include <stdio.h>
// write a program to find average of each row in array and store in new array and find average of that new array using function.

// Function to find average of an int array (one row)
float average(int size, int arr[size]) {
    float sum = 0;
    for (int i = 0; i < size; i++) { 
        sum += arr[i];
    }
    return sum / size;
}

// Function to find average of a float array (new array)
float average_newArray(int size, float arr[]) {
    float sum = 0;
    for (int i = 0; i < size; i++) { 
        sum += arr[i];
    }
    return sum / size;
}

int main() {
    int rows, cols;

    printf("Enter rows: ");
    scanf("%d", &rows);
    printf("Enter cols: ");
    scanf("%d", &cols);

    int matrix[rows][cols];
    float avg[rows]; 

    printf("Enter elements:\n");
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            scanf("%d", &matrix[i][j]);
        }
    }

    // Calculate row averages
    for (int i = 0; i < rows; i++) {
        avg[i] = average(cols, matrix[i]);  
        printf("Average of row %d is %.2f\n", i + 1, avg[i]);
    }

    // Average of the avg array
    printf("Average of new array is %.2f\n", average_newArray(rows, avg)); 
    
    return 0;
}
