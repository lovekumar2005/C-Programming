#include<stdio.h>

/*Question-09: Input 6 numbers. Replace all negative numbers with 0 and print the array.*/
int replace_negative_with_zero(int arr[], int size){
    for(int i = 0; i < size; i++){
        if(arr[i] < 0){
            arr[i] = 0;
        }
    }
    printf("Array after replacing negative numbers with 0: ");
    for(int i = 0; i < size; i++){
        printf("%d ", arr[i]);
    }
    return 0;
}

int main(){
    int size = 6;
    int arr[size];
    printf("Enter %d numbers: ",size); 
    for(int i = 0; i < size; i++){
        scanf("%d", &arr[i]);
    }
    replace_negative_with_zero(arr,size);
 
    return 0;
}