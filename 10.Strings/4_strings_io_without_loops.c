#include <stdio.h>
// string input and output without loops.....

int main() {
    char str[10];

    printf("Enter a string: ");

    scanf("%s", &str);  // this will stop reading when it encounters a space or newline (means only 1st word will be printed) for this use fgets or %[\n].

    printf("%s", str);

    return 0;
}
