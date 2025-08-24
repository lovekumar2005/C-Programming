#include<stdio.h>

int main(){
    /*LCM of two numbers method-01*/

     int num1, num2, max, lcm;
     printf("Enter two numbers: ");
     scanf("%d %d", &num1, &num2);
     max = (num1 > num2) ? num1 : num2;
     while (1) {
         if (max % num1 == 0 && max % num2 == 0) {
             lcm = max;
             break;  
         }
         max++; 
     }
     printf("LCM of %d and %d is %d\n", num1, num2, lcm);

   /*LCM of two numbers method-02*/

    int a, b, gcd, lcm, i;
    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);
    for (i = 1; i <= a && i <= b; i++) {
        if (a % i == 0 && b % i == 0)
            gcd = i;
    }
    lcm = (a * b) / gcd;
    printf("LCM of %d and %d is: %d\n", a, b, lcm);

return 0;    
}