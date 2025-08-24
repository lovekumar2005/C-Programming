#include <stdio.h>
// Write a program in C to print the first n Fibonacci numbers.

int main() {
    int n, i;
    unsigned long long first = 0, second = 1, next;

    // Input n
    printf("Enter n: ");
    scanf("%d", &n);

    printf("Fibonacci Series: ");

    for (i = 1; i <= n; i++) {
        printf("%llu ", first);
        next = first + second;
        first = second;
        second = next;
    }

    printf("\n");
    return 0;
}
