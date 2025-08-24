#include <stdio.h>
// Nested if: check positive and even/odd
int main() {
    int num;
    printf("Enter a number: ");
    scanf("%d", &num);
    if (num > 0) {
        if (num % 2 == 0) {
            printf("Positive even number.\n");
        } else {
            printf("Positive odd number.\n");
        }
    } else {
        printf("Number is not positive.\n");
    }
    return 0;
}