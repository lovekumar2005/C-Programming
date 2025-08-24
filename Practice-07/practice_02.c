#include <stdio.h>
int main() {
    char x = 'A';

    for (int i = 0; i < 26; i++) {  
        printf("Character: %c, ASCII: %d\n", x, x);
        x = x + 1;   
    }

    return 0;
}
