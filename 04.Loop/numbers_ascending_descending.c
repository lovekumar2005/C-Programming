#include <stdio.h>
// Write program to print numbers from 1 to 100 and then 100 to 1.
int main() {
    printf("Numbers from 1 to 100:\n");
    for (int i = 1; i <= 100; i++) {
        printf("%d\n", i);
    }
    
    printf("Numbers from 100 to 1:\n");
    for (int i = 100; i >= 1; i--) {
        printf("%d\n", i);
    }

    return 0;
}
