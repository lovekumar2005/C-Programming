#include <stdio.h>
int main() {
    int n;
    do {
        printf("Enter a number (0 to exit): ");
        scanf("%d", &n);
    } while(n != 0);
    return 0;
}