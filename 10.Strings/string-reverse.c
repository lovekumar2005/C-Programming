#include <stdio.h>

int main() {
    char str[100] = "Hello";
    int i = 0;
    int len_of_str = 0;  

    while (str[i] != '\0') {
        len_of_str++;
        i++;  
    }

    printf("Reversed string: ");
    for (i = len_of_str - 1; i >= 0; i--) {
        printf("%c", str[i]);
    }
    printf("\n");

    return 0;
}
