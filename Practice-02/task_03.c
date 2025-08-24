#include <stdio.h>

void countSum(int arr[], int size, int x) {
    int count = 0;
    printf("Pairs are: \n");
    for (int i = 0; i < size; i++) {
        for (int j = i + 1 ; j < size; j++) { 
            if (arr[i] + arr[j] == x) {
                count++;
                printf("(%d, %d)\n", arr[i], arr[j]);
            }
        }
    }
    printf("These pairs having sum %d are %d\n", x, count);
}

int main() {
    int arr[] = {1, 2, 3, 4, 5};
    int size = sizeof(arr) / sizeof(arr[0]);
    int x = 7;

    countSum(arr, size, x);

    return 0;
}
