#include <stdio.h>
// Write a program in C to print the factorials of the first n numbers.
int main() {
    int n;
    unsigned long long fact = 1;

    printf("Enter n: ");
    scanf("%d", &n);

    for (int i = 1; i <= n; i++) {
        fact *= i; 
        printf("Factorial of %d = %llu\n", i, fact);
    }

    return 0;
}
