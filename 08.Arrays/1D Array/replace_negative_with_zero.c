#include<stdio.h>  

int main(){

 /*Question-09: Input 6 numbers. Replace all negative numbers with 0 and print the array.*/
   
     int arr[6];
        for (int i = 0; i < 6; i++) {
          printf("Enter number %d: ", i + 1);
          scanf("%d", &arr[i]);
          if(arr[i] < 0){
            arr[i] = 0;
          }
        }
        printf("Modified array is: ");
        for (int i = 0; i < 6; i++) {
            printf("%d ", arr[i]);
        }
    
return 0;
}