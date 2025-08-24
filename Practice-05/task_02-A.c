#include <stdio.h>

void rotateArray(int arr[], int size, int k) {
    int temp[size];

    k = k % size;

    for (int i = 0; i < size; i++) {
        temp[(i + k) % size] = arr[i];
    }

    for (int i = 0; i < size; i++) {
        arr[i] = temp[i];
    }
}

int main() {
    int arr[20] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, 16, 17, 18, 19, 20};
    int k;

    int size = sizeof(arr) / sizeof(arr[0]);

    printf("Enter number of rotations: ");
    scanf("%d", &k);

    printf("\nOriginal Array: ");
    for (int i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }

    rotateArray(arr, size, k);

    printf("\nRotated Array: ");
    for (int i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    return 0;
}
