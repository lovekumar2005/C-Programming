#include <stdio.h>

// Function to calculate sum of digits using recursion

int sumOfDigits(int n) {
    if (n == 0) 
        return 0; // Base case
    return (n % 10) + sumOfDigits(n / 10); // Last digit + recursion on remaining digits
}

int main() {
    int n;
    printf("Enter a number: ");
    scanf("%d", &n);
    printf("Sum of digits of number %d is: %d\n", n, sumOfDigits(n));
    return 0;
}
