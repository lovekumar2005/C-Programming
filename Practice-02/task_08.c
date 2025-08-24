#include<stdio.h>
#include<limits.h>
    // Within two loops.........

    void secMax(int arr[], int size){
        int max = INT_MIN;
        int secMax = INT_MIN;
        for(int i = 0; i < size; i++){
            if(arr[i] > max){
                max = arr[i];
            } 
        }
        for(int i = 0; i < size; i++){
            if(arr[i] != max && arr[i] > secMax){
                secMax = arr[i];
            }
        }
        printf("Second largest number in array is: %d\n", secMax);
    }

    // With one loop............

    // void secMax(int arr[], int size){
    //     int max = INT_MIN;
    //     int secMax = INT_MIN;
    //     for(int i = 0; i < size; i++){
    //         if(arr[i] > max){
    //             secMax = max;
    //             max = arr[i];
    //         }
    //         else if(arr[i] > secMax && arr[i] != max){
    //             secMax = arr[i];
    //         }
    //     }
    //     printf("Second largest number in array is: %d\n", secMax);

    // }
    
int main(){
    int arr[7] = {3,5,4,8,2,9,8};
    secMax(arr,7);
    return 0;
}