#include <stdio.h>
int main() {
    int Perimeter = 0;
    int Side_1, Side_2, Side_3, Side_4, Side_5;

    printf("Side 1: ");
    scanf("%d", &Side_1);
    printf("Side 2: ");
    scanf("%d", &Side_2);
    printf("Side 3: ");
    scanf("%d", &Side_3);
    printf("Side 4: ");
    scanf("%d", &Side_4);
    printf("Side 5: ");
    scanf("%d", &Side_5);

    Perimeter = Side_1 + Side_2 + Side_3 + Side_4 + Side_5;

    printf("\nSide 1: %d\n", Side_1);
    printf("Side 2: %d\n", Side_2);
    printf("Side 3: %d\n", Side_3);
    printf("Side 4: %d\n", Side_4);
    printf("Side 5: %d\n", Side_5);
    printf("Perimeter: %d\n", Perimeter);

    return 0;
}
