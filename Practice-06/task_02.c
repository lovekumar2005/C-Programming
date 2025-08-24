#include <stdio.h>

// concatenate str1 to str2 without using strcat()

int main() {
    char str1[100] = "Hello ";
    char str2[100] = "World!";
    int i = 0, j = 0;

    while (str1[i] != '\0') {
        i++;
    }

    while (str2[j] != '\0') {
        str1[i] = str2[j];
        i++;
        j++;
    }

    str1[i] = '\0';

    printf("Concatenated string: %s\n", str1);

    return 0;
}
