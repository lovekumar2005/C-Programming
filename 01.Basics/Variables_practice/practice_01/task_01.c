#include<stdio.h>

int main(){
    // sum of digits
    int num;
    printf("Enter number: ");
    scanf("%d",&num);

    int last_Digit = num % 10;
    int a = num / 10;
    int middle_Digit = a % 10;
    int first_digit = a / 10;

    int sum = first_digit + middle_Digit + last_Digit;
    printf("Sum of digits in %d is %d:",num, sum);
    
return 0;    
}