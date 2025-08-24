#include<stdio.h>  

int main(){

 /*Question-04: Input 8 numbers and display the largest number.*/
   
     int arr[8];
     int largest;
        for (int i = 0; i < 8; i++) {
          printf("Enter number %d: ", i + 1);
          scanf("%d", &arr[i]);
        }

         largest = arr[0]; 

        for(int i = 0; i < 8; i++) {
          if (arr[i] > largest) {
            largest = arr[i];
          }
        }
        printf("\nThe largest number among 8 numbers is: %d", largest);

return 0;
}

