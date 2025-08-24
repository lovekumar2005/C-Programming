#include<stdio.h>  

int main(){

 /*Question-01: Write a program to input 5 integers from the user and print them.*/
   
     int arr[5];
        for (int i = 0; i < 5; i++) {
          printf("Enter number %d: ", i + 1);
          scanf("%d", &arr[i]);
        }

        printf("You have entered numbers: ");
        for (int i = 0; i < 5; i++) {
          printf("%d ", arr[i]);
        }
    
return 0;
}