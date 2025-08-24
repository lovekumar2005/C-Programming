#include<Stdio.h>

 int sum_of_10_numbers(int arr[], int size){
   int sum = 0;
    for(int i = 0; i < size; i++){
        sum += arr[i];
    }
    return sum;
 }

 int main(){
    int size = 10;
    int arr[size];
    printf("Enter %d numbers: ",size); 
    for(int i = 0; i < size; i++){
     scanf("%d", &arr[i]);
    }
    int sum = sum_of_10_numbers(arr,size);
    printf("Sum of the %d numbers is: %d\n",size, sum);
    return 0;
 }
 
