#include <stdio.h>
// Check if number is positive (if statement)
int main() {
    int num;
    printf("Enter a number: ");
    scanf("%d", &num);
    if (num > 0) {
        printf("The number is positive.\n");
    } else {
        printf("The number is negative.");
    }
    return 0;
}