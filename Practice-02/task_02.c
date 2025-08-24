#include <stdio.h>
//Q: Given an array of integers, change the value of all odd indexed elements to its second multiple and increment all even indexed value by 10.
void change(int arr[], int size) {
    for (int i = 0; i < size; i++) {
        if (i % 2 != 0) {
            arr[i] = arr[i] * 2; // odd index → second multiple
        } else {
            arr[i] = arr[i] + 10; // even index → add 10
        }
    }
}

int main() {
    int arr[10] = {1,2,3,4,5,6,7,8,9,10};
    int size = 10;

    printf("Before calling function:\n");
    for (int i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }

    change(arr, size);

    printf("\nAfter calling function:\n");
    for (int i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }

    return 0;
}
