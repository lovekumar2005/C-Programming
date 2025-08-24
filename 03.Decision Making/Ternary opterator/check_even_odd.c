#include <stdio.h>

int main() {
    int num;
    printf("Enter a number: ");
    scanf("%d", &num);

    // Using ternary operator to check even or odd
    (num % 2 == 0) ? printf("The number is Even.\n") : printf("The number is Odd.\n");

    return 0;
}
