#include <stdio.h>

int main() {
    int a = 5;   // 0101 in binary
    int b = 3;   // 0011 in binary

    printf("a & b = %d\n", a & b);   // 0101 & 0011 = 0001 = 1
    printf("a | b = %d\n", a | b);   // 0101 | 0011 = 0111 = 7
    printf("a ^ b = %d\n", a ^ b);   // 0101 ^ 0011 = 0110 = 6
    printf("~a = %d\n", ~a);         // ~0101 = 1010 (depends on size)
    printf("a << 1 = %d\n", a << 1); // 0101 becomes 1010 = 10
    printf("a >> 1 = %d\n", a >> 1); // 0101 becomes 0010 = 2

    return 0;
}
