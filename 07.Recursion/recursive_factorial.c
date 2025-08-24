#include <stdio.h>

// Function to calculate factorial using recursion

int fact(int n) {
    if (n == 0 || n == 1) 
        return 1; // Base case
    return n * fact(n - 1); // Recursive case
}

int main() {
    int n;
    printf("Enter a number: ");
    scanf("%d", &n);
    printf("Factorial of number %d is: %d\n", n, fact(n));
    return 0;
}
