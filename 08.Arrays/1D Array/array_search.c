#include<stdio.h>  

int main(){
 /*Question-07: Input 6 numbers and search for a specific number.*/
     int arr[6];
     int num, found =0, i;
        for (i = 0; i < 6; i++) {
          printf("Enter number %d: ", i + 1);
          scanf("%d", &arr[i]);
        }
        printf("Enter number to search: ");
        scanf("%d", &num);
        for ( i = 0; i < 6; i++) {
            if (arr[i] == num) {
                found = 1;
                break;
            }
        }
        if (found){
            printf("Number found at index %d\n", i);}
        else{
            printf("Number not found.\n");}
return 0;
}