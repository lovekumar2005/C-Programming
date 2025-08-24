#include <stdio.h>

// Write a function that takes a 1D array of integers and prints its elements.
void printArray(int arr[], int size) {
    printf("Array elements are: ");
    for (int i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

int main() {
    int size = 5;
    int arr[5];

    // Input array from user
    printf("Enter %d numbers: ", size);
    for (int i = 0; i < size; i++) {
        scanf("%d", &arr[i]);
    }

    // Pass array to function
    printArray(arr, size);

    return 0;
}
