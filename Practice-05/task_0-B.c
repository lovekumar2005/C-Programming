#include <stdio.h>

int main() {
    int a, b, c;

    printf("Enter three numbers: ");
    scanf("%d %d %d", &a, &b, &c);

    // Check if sum of any two is equal to the third
    if ((a + b == c) || (a + c == b) || (b + c == a)) {
        printf("Y\n");
    } else {
        printf("N\n");
    }

    return 0;
}
