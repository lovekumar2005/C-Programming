#include <stdio.h>

// Function to calculate GCD
int gcd(int a, int b) {
    while (b != 0) {
        int temp = b;
        b = a % b;
        a = temp;
    }
    return a;
}

int main() {
    int x = 36, y = 60;
    printf("GCD of %d and %d = %d\n", x, y, gcd(x, y));
    return 0;
}