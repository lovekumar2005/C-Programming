#include <stdio.h>
#include <string.h>

// Write a program to count the number of vowels in a given string.

int main() {
    char str[] = "Programming in C";
    int count = 0;

    for (int i = 0; str[i] != '\0'; i++) {
        char ch = str[i];
        if (ch=='a'||ch=='e'||ch=='i'||ch=='o'||ch=='u'||
            ch=='A'||ch=='E'||ch=='I'||ch=='O'||ch=='U')
            count++;
    }

    printf("Number of vowels: %d\n", count);
    return 0;
}
