#include <stdio.h>

// find length of string without using strlen()....

int main() {
    char str[100] = "Hello";
    int i = 0;

    while (str[i] != '\0') {
        i++;
    }

    printf("Length = %d\n", i);
    return 0;
}
