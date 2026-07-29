#include <stdio.h>

void alterSwap(int arr[], int size)
{
    // Method-01
    /*
    int start = 0;
    int end = 1;
    int temp;

    for(int i = 0; i < size / 2; i++)
    {
        temp = arr[start];
        arr[start] = arr[end];
        arr[end] = temp;

        start = start + 2;
        end = end + 2;
    }
    */

    // Method-02
    int temp;
    for(int i = 0; i < size; i += 2)
    {
        if(i + 1 < size)
        {
            temp = arr[i];
            arr[i] = arr[i + 1];
            arr[i + 1] = temp;
        }
    }
}

int main()
{
    int size = 9;
    int num[] = {1, 2, 3, 4, 5, 6, 7, 8, 9};

    printf("Array before swapping: ");
    for(int i = 0; i < size; i++)
    {
        printf("%d ", num[i]);
    }

    alterSwap(num, size);

    printf("\nArray after swapping: ");
    for(int i = 0; i < size; i++)
    {
        printf("%d ", num[i]);
    }

    return 0;
}