#include<stdio.h>

int print_reverse(int arr[], int size){
   printf("Numbers in reverse order: ");
   for(int i = size - 1; i >= 0; i--){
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
    print_reverse(arr,size);
    return 0;
}