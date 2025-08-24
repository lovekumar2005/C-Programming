#include <stdio.h>

// Function to find the largest number
int findMax(int arr[], int size) {   // int ar[] in function is treated as int *arr, so it is a pointer to the first element of the array
    int max = arr[0];  // Assume first element is the largest

    for (int i = 1; i < size; i++) {
        if (arr[i] > max) {  
            max = arr[i];  // Update max if current is larger
        }
    }

    return max;
}

int main() {
    int nums[] = {10, 25, 5, 98, 34};
    int size = sizeof(nums) / sizeof(nums[0]);

    int largest = findMax(nums, size);  // nums means &nums[0] means address of first element is passed.........

    printf("The largest number is: %d\n", largest);
    return 0;
}
