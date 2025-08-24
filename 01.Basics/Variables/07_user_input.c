#include <stdio.h>
// This program demonstrates taking user input for variables
int main() {
    int num;
    printf("Enter a number: ");
    scanf("%d", &num); // input integer
    printf("You entered: %d\n", num);
    return 0;
}