#include<stdio.h>
 
    void reverse(int arr[], int size){
        int i = 0;
        int j = size - 1;
        while (i < j) {
            int temp = arr[i];
            arr[i] = arr[j];
            arr[j] = temp;
            i++;
            j--;
        }
    }int main(){
    int arr[10] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};

    // below method just reverse array but in memory........
    // for(int i = 9; i >= 0; i--){
    //     printf("%d ", arr[i]);
    // }

    printf("Array before reversing: ");
    for(int i = 0; i < 10; i++){
        printf("%d ", arr[i]);
    }

    reverse(arr,10);  // now after calling this function array is reversed in memory... beacsue here address of 1st elemnt is passed...

    printf("\nArray After reversing: ");
    for(int i = 0; i < 10; i++){
        printf("%d ", arr[i]);
    }
    return 0;
}