#include <stdio.h>

void calculateSumAndAverage(int *arr, int size, int *sum, float *average) {
    int i;
    *sum = 0;

    for (i = 0; i < size; i++) {
        *sum = *sum + *(arr + i);  // Add each element using pointer
    }

    *average = (float)(*sum) / size;  // Calculate average
}

int main() {
    int numbers[5], i, total;
    float avg;

    printf("Enter 5 numbers: ");
    for (i = 0; i < 5; i++) {
        scanf("%d", &numbers[i]);
    }

    calculateSumAndAverage(numbers, 5, &total, &avg);

    printf("Sum: %d\n", total);
    printf("Average: %.2f\n", avg);

    return 0;
}
