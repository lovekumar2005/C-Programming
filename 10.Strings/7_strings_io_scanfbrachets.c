#include <stdio.h>

int main() {
    char str[50];

    printf("Enter a string: ");
    scanf("%[^\n]", str); // Reads until newline, including spaces

    printf("You entered: %s\n", str);

    return 0;
}
