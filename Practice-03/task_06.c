#include<stdio.h>


/*Question-05: Input 10 numbers and count how many are even and how many are odd.*/
int count_even_odd(int arr[],int size){
      int even_count = 0;
      int odd_count = 0;
      for(int i = 0; i < size; i++){
         if(arr[i] % 2 == 0){
               even_count++;
         }
         else{
               odd_count++;
         }
      }
      printf("Total Even numbers are: %d\n", even_count);
      printf("Total Odd numbers are: %d\n", odd_count);
      return 0;
}

int main(){
   int size = 10;
   int arr[size];
   printf("Enter %d numbers: ",size);
   for(int i = 0; i < size; i++){
      scanf("%d", &arr[i]);
   }
   count_even_odd(arr,size);
   return 0;
}