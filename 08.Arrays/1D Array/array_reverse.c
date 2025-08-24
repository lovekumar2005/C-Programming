#include<stdio.h>  

int main(){

 /*Question-06: Input 5 numbers and print them in reverse order.*/
   
     int arr[5];
        for (int i = 0; i < 5; i++) {
          printf("Enter number %d: ", i + 1);
          scanf("%d", &arr[i]);
        }
        printf("You have entered numbers: \n");
        for (int i = 0; i < 5; i++) {
          printf("%d ", arr[i]);
        }
        printf("\nReverse number are: \n");
        for (int i = 4; i >= 0; i--) {
          printf("%d ", arr[i]);
        }
        
return 0;
}
