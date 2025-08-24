#include <stdio.h>
int main() {
    int a = 1;
    if (a || printf("This won't print\n")) {}
    return 0;
}
