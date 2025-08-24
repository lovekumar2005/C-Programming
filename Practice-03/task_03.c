#include<stdio.h>

 int average_of_10_numbers(int arr[], int size){
   float average;
   int sum = 0;
    for(int i = 0; i < size; i++){
        sum += arr[i];
    }
    average = (float)sum / size;
    return average;
 }

 int main(){
    int size = 10;
    int arr[size];
    printf("Enter %d numbers: ",size); 
    for(int i = 0; i < size; i++){
     scanf("%d", &arr[i]);
    }
    float average = average_of_10_numbers(arr,size);
    printf("Average of the %d numbers is: %f\n",size, average);
    return 0;
 }