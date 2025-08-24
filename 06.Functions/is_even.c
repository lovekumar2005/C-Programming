#include <stdio.h>

// Function to check even or odd
int isEven(int n) {
    return n % 2 == 0;
}

int main() {
    int n = 7;
    if (isEven(n))
        printf("%d is Even\n", n);
    else
        printf("%d is Odd\n", n);
    return 0;
}