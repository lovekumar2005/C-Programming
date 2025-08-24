#include <stdio.h>
// Write a program to print the table of 19.
int main() {

    printf("Multiplication Table of 19:\n");
    for ( int i = 1; i <= 10; i++) {
        printf("19 x %d = %d\n", i, 19 * i);
    }

    return 0;
}
