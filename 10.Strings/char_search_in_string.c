#include <stdio.h>
#include <string.h>
// check the first occurrence of any character in string.
int main() {
    char str[] = "programming";
    char *ptr = strchr(str, 'g');  //strchr(): Used to find the first occurrence of a character in a string.

    if (ptr != NULL) {
        printf("First occurrence of 'g': %s\n", ptr);
    } else {
        printf("'g' not found.\n");
    }

    return 0;
}
