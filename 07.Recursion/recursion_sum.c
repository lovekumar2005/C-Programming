#include <stdio.h>

// Function to calculate sum from 1 to n using recursion

int sum(int n) {
    if (n == 0) 
        return 0; // Base case
    return n + sum(n - 1); // Recursive call
}

int main() {
    int n;
    printf("Enter a number: ");
    scanf("%d", &n);
    printf("Sum of numbers from 1 to %d is: %d\n", n, sum(n));
    return 0;
}
