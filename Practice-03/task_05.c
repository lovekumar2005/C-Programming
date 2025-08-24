#include <stdio.h>

// Function to find the largest number in a 2D array
int findMax2D(int arr[][3], int rows) {   // int arr[][3] is treated as int (*arr)[3], so it is a pointer to the first row of the array
    int max = arr[0][0];  // Assume first element is largest

    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < 3; j++) {
            if (arr[i][j] > max) {  
                max = arr[i][j];  // Update if larger value found
            }
        }
    }

    return max;
}

int main() {
    int matrix[2][3] = {
        {10, 25, 7},
        {45, 12, 99}
    };

    int largest = findMax2D(matrix, 2);  // matrix mean &matrix[0] means address of first row is passed.........
    printf("The largest number is: %d\n", largest);

    return 0;
}
