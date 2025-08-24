#include <stdio.h>

int main() {     
    // Prime Number Between Two numbers

    int i, num1;
    printf("Enter 1st number");
    scanf("%d",&num1);
    int num2;
    printf("Enter 2nd number");
    scanf("%d",&num2);

    for(num1; num1 <= num2; num1++){
        for(i = 2; i < num1; i++){
            if(num1 % i == 0){
                break;
            }
        }
        if(i == num1){
           printf("%d ",num1);
        }
    }
return 0;
}