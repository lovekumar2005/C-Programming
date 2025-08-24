#include<stdio.h>  

int main(){
 /*Question-05: Input 10 numbers and count how many are even and how many are odd.*/
     int arr[10];
     int even_count = 0, odd_count = 0;
        for (int i = 0; i < 10; i++) {
          printf("Enter number %d: ", i + 1);
          scanf("%d", &arr[i]);
          if(arr[i] % 2 == 0){
             even_count++;
          }
          else{
             odd_count++;
          }
        }
        printf("\nEven numbers are: %d", even_count);
        printf("\nOdd numbers are: %d", odd_count);
return 0;}
