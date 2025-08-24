#include<stdio.h>


/*Question-08: Input 7 numbers and count how many are greater than 50.*/
int count_greater_than_50(int arr[],int size){
  int count = 0;
  printf("Numbers greater than 50 are: ");
  for(int i = 0; i < size; i++){
      if(arr[i] > 50){
        printf("%d ", arr[i]);
        count++;
      }
  }
   printf("\nTotal numbers greater than 50 are: %d\n", count);
   return 0;
}

int main(){
   int size = 7;
   int arr[size];
   printf("Enter %d numbers: ",size);
   for(int i = 0; i < size; i++){
      scanf("%d", &arr[i]);
   }
   count_greater_than_50(arr,size);
   return 0;
}

// SAME CODE WITH WHILE LOOP
// #include <stdio.h>

// int count_greater_than_50(int arr[], int size){
//     int count = 0;
//     int i = 0;

//     printf("Numbers greater than 50 are: ");
//     while(i < size){
//         if(arr[i] > 50){
//             printf("%d ", arr[i]);
//             count++;
//         }
//         i++;
//     }

//     printf("\nTotal numbers greater than 50 are: %d\n", count);
//     return 0;
// }

// int main(){
//     int size = 7;
//     int arr[size];
//     int i = 0;

//     printf("Enter %d numbers: ", size);
//     while(i < size){
//         scanf("%d", &arr[i]);
//         i++;
//     }

//     count_greater_than_50(arr, size);
//     return 0;
// }