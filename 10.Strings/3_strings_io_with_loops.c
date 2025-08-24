#include <stdio.h>
// string input and output with loops.....

int main() {
    char str[10];

    for (int i = 0; i < 10; i++) {
        scanf(" %c", &str[i]); // space BEFORE %c to skip leftover newline
    }

    for (int i = 0; i < 10; i++) {
        printf("%c ", str[i]);
    }

    return 0;
}
