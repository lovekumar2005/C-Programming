#include <stdio.h>

// Function to multiply two numbers
int multiply(int a, int b) {
    return a * b;
}

int main() {
    int x = 6, y = 4;
    int result = multiply(x, y);
    printf("Product = %d\n", result);
    return 0;
}