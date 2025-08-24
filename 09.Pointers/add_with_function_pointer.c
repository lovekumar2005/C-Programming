#include <stdio.h>
int add(int a, int b) {
    return a + b;
}
int main() {
    int (*fp)(int, int) = add;
    printf("Sum: %d\n", fp(5, 3));
    return 0;
}