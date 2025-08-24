#include <stdio.h>

int main() {
    int u, a, t, s;

    printf("Enter initial velocity (u): ");
    scanf("%d", &u);

    printf("Enter acceleration (a): ");
    scanf("%d", &a);

    printf("Enter time (t): ");
    scanf("%d", &t);

    s = (u * t) + (0.5 * a * t * t);

    printf("Displacement (s) = %d\n", s);

    return 0;
}
