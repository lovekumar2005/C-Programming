#include<stdio.h>  

int main(){

 /*Question-03: Take 5 numbers as input and calculate their average.*/
   
     int arr[5];
     int sum = 0;
     float avg = 0;
        for (int i = 0; i < 5; i++) {
          printf("Enter number %d: ", i + 1);
          scanf("%d", &arr[i]);
          sum = sum + arr[i];
        }
        avg = sum/5;
        printf("\nAverage of the 5 numbers is: %.2f", avg);

return 0;
}

