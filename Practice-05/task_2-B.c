#include <stdio.h>

int main() {
    int eggs, packs;
 
    printf("Eggs: ");
    scanf("%d", &eggs);

    packs = eggs / 6; 

    if (eggs % 6 != 0) {
        packs += 1;
    }

    printf("Packs: %d\n", packs);

    return 0;
}