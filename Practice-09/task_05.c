#include<stdio.h>

int main(){
    int num = 1;
    while (num > 0){
        printf("01. Enter 1 for Pizza.\n");
        printf("02. Enter 2 for Burger.\n");
        printf("03. Enter 3 for Steak.\n");
        printf("04. Enter 4 for Exit.\n");
        printf("Enter your choice: ");
        scanf("%d", &num);
        if(num == 1){
            printf("Thanks for selecting Pizza.\n");
        }
        else if(num == 2){
            printf("Thanks for selecting Burger.\n");
        }
        else if(num == 3){
            printf("Thanks for selecting Steak.\n");
        }
        else if(num == 4){
            printf("Existing.....\n");
        }
        else{
            printf("Invalid choice. Please try again.\n");
        }
    }
    printf("\n");

   return 0;
}