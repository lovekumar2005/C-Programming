#include <stdio.h>


 /*Question-01: Write a function to input 5 integers from the user and print them.*/
int print_5_integer(int arr[], int size){
   printf("You have entered: ");
   for(int i = 0; i < size; i++){
    printf("%d ", arr[i]);
   }
   return 0;
}

int main(){
int size = 5;
int arr[size];

printf("Enter %d numbers: ",size); 
for(int i = 0; i < size; i++){
   scanf("%d", &arr[i]);
}

print_5_integer(arr,size);
return 0;
}