#include<stdio.h>

int main(){

int number = 45;
int userNumber;
printf("Guess the number between 0 and 100: ");
scanf("%d", &userNumber);

while(userNumber != number) {
    printf("You have entered wrong number. Please try again: ");
    scanf("%d", &userNumber);
}
printf("Congratulations! You guessed the number correctly.\n");


return 0;
}