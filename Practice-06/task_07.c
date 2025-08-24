#include <stdio.h>
#include <string.h>

// Write a program to count the number of words in a given string.

int main() {
    char str[] = "C language is powerful";
    int count = 1;

    for (int i = 0; str[i] != '\0'; i++) {
        if (str[i] == ' ')
            count++;
    }

    printf("Word count: %d\n", count);
    return 0;
}
