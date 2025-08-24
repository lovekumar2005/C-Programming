#include <stdio.h>

// Write a function that takes a 1D array of integers and returns the sum of its elements.
int sumArray(int arr[], int size) {
    int sum = 0;
    for (int i = 0; i < size; i++) {
        sum += arr[i];
    }
    return sum;
}

int main() {
    int size = 5;
    int arr[5];

    // Input array from user
    printf("Enter %d numbers: ", size);
    for (int i = 0; i < size; i++) {
        scanf("%d", &arr[i]);
    }

    // Function call
    int result = sumArray(arr, size);
    printf("Sum of array elements = %d\n", result);

    return 0;
}
