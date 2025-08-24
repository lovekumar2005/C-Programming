#include <stdio.h>
// This program demonstrates constant variable usage in C
int main() {
    const int year = 2025; // constant variable
    printf("Year = %d\n", year);
    // year = 2026; // Uncommenting this line will cause an error
    return 0;
}