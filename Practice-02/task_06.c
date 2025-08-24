
#include <stdio.h>

void diffSum(int arr[], int size) {
    int odd_sum = 0;
    int even_sum = 0;
    for (int i = 0; i < size; i++) {
        if (i % 2 != 0) {
            odd_sum = odd_sum + arr[i];
        } else {
            even_sum = even_sum + arr[i];
        }
    }
    int diff = odd_sum - even_sum;
    printf("diffrenece between sum of odd indices elemnt and even indices elemnt is %d\n", diff);
}

int main() {
    int arr[10] = {1,2,3,4,5,6,7,8,9,10};
    int size = 10;

    diffSum(arr, size);

    return 0;
}
