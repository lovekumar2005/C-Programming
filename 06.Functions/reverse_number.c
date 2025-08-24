#include <stdio.h>

// Function to reverse a number
int reverse(int n) {
    int rev = 0;
    while (n > 0) {
        rev = rev * 10 + (n % 10);
        n /= 10;
    }
    return rev;
}

int main() {
    int n = 1234;
    printf("Reverse of %d = %d\n", n, reverse(n));
    return 0;
}