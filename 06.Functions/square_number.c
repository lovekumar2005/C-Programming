#include <stdio.h>

// Function to calculate square
int square(int n) {
    return n * n;
}

int main() {
    int n = 8;
    printf("Square of %d = %d\n", n, square(n));
    return 0;
}