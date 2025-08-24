#include <stdio.h>
int main() {
    int a = 0;
    if (a && printf("This won't print\n")) {}
    return 0;
}
