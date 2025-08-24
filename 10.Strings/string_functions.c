#include <stdio.h>
#include <string.h>

int main() {
char str1[50] = "Hello";
    char str2[50] = "World";

    // strlen: returns length of the string (not including '\0')
    printf("Length of %s = %lu\n", str1, strlen(str1));

    // sizeof: returns total size of the array (including unused memory)
    printf("Size of str1 = %lu\n", sizeof(str1));

    // strcpy: copy str2 to str1
    strcpy(str1, str2);
    printf("After strcpy, str1 = %s\n", str1);

    // strncpy: copy only first 2 characters from "Hi" to str1
    strncpy(str1, "Hi", 2);
    printf("After strncpy, str1 = %s\n", str1);

    // strcat: concatenate "!!" at the end of str1
    strcat(str1, "!!");
    printf("After strcat, str1 = %s\n", str1);

    // strcmp: compare str1 and str2 (case-sensitive)
    int comp = strcmp(str1, str2);
    printf("strcmp result = %d\n", comp);

    // strncmp: compare first 3 characters of str1 and str2
    int compn = strncmp(str1, str2, 3);
    printf("strncmp result = %d\n", compn);

    return 0;
}
