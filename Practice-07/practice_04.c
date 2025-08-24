#include <stdio.h>
int main() {
    unsigned int x = 455;   // three-digit number

    // Extract digits
    int first = x / 100;        // first digit
    int second = (x % 100) / 10; // second digit
    int third = x % 10;         // third digit

    // Display results
    printf("Number: %d\n", x);
    printf("First Digit: %d\n", first);
    printf("Second Digit: %d\n", second);
    printf("Third Digit: %d\n", third);

    // Show step-by-step calculation
    printf("%d / 100 = %d\n", x, first);
    printf("%d %% 100 = %d, %d / 10 = %d\n", x, x % 100, x % 100, second);
    printf("%d %% 10 = %d\n", x % 100, third);

    return 0;
}
