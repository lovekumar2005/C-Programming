#include<stdio.h>


/*Question-07: Input 6 numbers and search for a specific number.*/
int search_number(int arr[],int size){
   int search;
   printf("Enter a number to search: ");
   scanf("%d", &search);
   for(int i = 0; i < size; i++){
       if(arr[i] == search){
         printf("Number found at index: %d\n", i);
         return 0;
       }
   }
    printf("Number not found\n");
    return 0;
}
int main(){
    int size = 6;
    int arr[size];
    printf("Enter %d numbers: ",size);
    for(int i = 0; i < size; i++){
        scanf("%d", &arr[i]);
    }
    search_number(arr,size);
   return 0;
}