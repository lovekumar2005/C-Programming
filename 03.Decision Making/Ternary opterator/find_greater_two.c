#include <stdio.h>

int main() {
    int a, b;
    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    // Using ternary operator to find greater
    int greater = (a > b) ? a : b;
    printf("The greater number is: %d\n", greater);

    return 0;
}
