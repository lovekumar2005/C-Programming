#include <stdio.h>

int main() {
    char str[50];

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin); // Reads up to sizeof(str)-1 chars (safer)

    printf("You entered: ");
    fputs(str, stdout); // Prints exactly what is stored (no extra newline)

    return 0;
}
