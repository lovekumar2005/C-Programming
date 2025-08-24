#include <stdio.h>

// Function to calculate power using recursion

int power(int base, int exponent) {
    if (exponent == 0) 
        return 1; // Base case: any number to the power of 0 is 1
    return base * power(base, exponent - 1); // Recursive case
}

int main() {
    int base, exponent;
    printf("Enter base number: ");
    scanf("%d", &base);
    printf("Enter exponent number: ");
    scanf("%d", &exponent);

    printf("Power of %d^%d is: %d\n", base, exponent, power(base, exponent));
    return 0;
}
