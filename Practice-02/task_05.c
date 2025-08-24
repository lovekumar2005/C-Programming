#include <stdio.h>

// Given an integer array arr[] and an integer x,
// find the total number of unique triples in the array whose sum is equal to x
void countSum(int arr[], int size, int x) {
    int count = 0;
    printf("Triples are: \n");
    for (int i = 0; i < size; i++) {
        for (int j = i + 1; j < size; j++) { 
            for(int k = j + 1; k < size; k++) {
                 if (arr[i] + arr[j] + arr[k] == x) {
                  count++;
                  printf("(%d, %d, %d)\n", arr[i], arr[j], arr[k]);
                }
            }
        }
    }

    printf("These total triples having sum %d are %d\n", x, count);
}

int main() {
    int arr[] = {1, 2, 3, 4, 5, 6, 7 , 8, 9};
    int size = sizeof(arr) / sizeof(arr[0]);
    int x = 12;

    countSum(arr, size, x);

    return 0;
}
