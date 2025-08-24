#include <stdio.h>

int main() {
    char str[50];

    printf("Enter a string: ");
    gets(str); // unsafe (no bounds check)

    printf("You entered: ");
    puts(str); // Prints with an automatic newline

    return 0;
}
