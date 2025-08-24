#include <stdio.h>
#include <string.h>
// check if first 3 characters of two strings are equal ot not.
int main() {
    char str1[] = "Apple";
    char str2[] = "Appetizer";


    if (strncmp(str1, str2, 3) == 0) {
        printf("First 3 characters are equal.\n");
    } else {
        printf("First 3 characters are NOT equal.\n");
    }

    return 0;
}
