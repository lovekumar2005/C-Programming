#include <stdio.h>

// compare two string without using strcmp()

int main() {
    char str1[100] = "Hello";
    char str2[100] = "Hello";
    int i = 0, flag = 0;

    while (str1[i] != '\0' || str2[i] != '\0') {
        if (str1[i] != str2[i]) {
            flag = 1;
            break;
        }
        i++;
    }

    if (flag == 0)
        printf("Strings are equal\n");
    else
        printf("Strings are NOT equal\n");

    return 0;
}
