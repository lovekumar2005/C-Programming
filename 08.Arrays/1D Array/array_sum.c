#include<stdio.h>  

int main(){

 /*Question-02: Input 10 numbers from the user and find their sum.*/
   
     int arr[10];
     int sum = 0;
        for (int i = 0; i < 10; i++) {
          printf("Enter number %d: ", i + 1);
          scanf("%d", &arr[i]);
          sum = sum + arr[i];
        }

        printf("\nSum of the 10 numbers is: %d", sum);

return 0;
}