#include <stdio.h>
int main() {
    int x = 20;
    int *p = &x;
    printf("Address of x: %p\n", p);
    return 0;
}