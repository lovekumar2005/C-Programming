#include <stdio.h>

int main() {

    // Case 1: Pointer to string literal

    char *ptr = "Hello";
    ptr = "World";       // allowed (pointer can point elsewhere)
    // p[0] = 'X';       // not allowed (string literal cannot be modified)
    printf("ptr -> %s\n", ptr);


    // Case 2: Character array

    char str[] = "Hello";
    // q = "World";      // not allowed (array name is fixed address)
    str[0] = 'X';        // allowed, changes to "Xello"
    printf("str1 -> %s\n", str);


    // Case 3: Pointer to char array

    char str2[] = "Hello";
    char *ptr = str2;     // ptr points to modifiable array
    ptr[0] = 'X';         // allowed, changes to "Xello"
    printf("str2 -> %s\n", str2);

    return 0;
}
