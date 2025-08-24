#include <stdio.h>
#include <string.h>
// check if a string is in another string
int main() {
    char text[] = "Hello, welcome to C programming!";
    char *result = strstr(text, "welcome");  //strstr(): Used to find a substring in a string.

    if (result != NULL) {
        printf("Found substring: %s\n", result);
    } else {
        printf("Substring not found.\n");
    }

    return 0;
}
