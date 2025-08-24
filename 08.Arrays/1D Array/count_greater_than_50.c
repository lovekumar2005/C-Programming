#include<stdio.h>  

int main(){

 /*Question-08: Input 7 numbers and count how many are greater than 50.*/
   
     int arr[7];
     int count = 0;
        for (int i = 0; i < 7; i++) {
          printf("Enter number %d: ", i + 1);
          scanf("%d", &arr[i]);
          if(arr[i] > 50){
            count++;
          }
        }
        printf("Number which are greater than 50 are: %d",count);

return 0;
}