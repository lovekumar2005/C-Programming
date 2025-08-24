#include <stdio.h>

int main() {
    int u, a, t, v;

    printf("Enter initial velocity (u): ");
    scanf("%d", &u);

    printf("Enter acceleration (a): ");
    scanf("%d", &a);

    printf("Enter time (t): ");
    scanf("%d", &t);

    v = u + (a * t);

    printf("Final Velocity (v) = %d\n", v);

    return 0;
}
