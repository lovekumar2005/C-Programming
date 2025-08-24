#include <stdio.h>

int main() {
    int u, a, t, s, v2;

    printf("Enter initial velocity (u): ");
    scanf("%d", &u);

    printf("Enter acceleration (a): ");
    scanf("%d", &a);

    printf("Enter time (t): ");
    scanf("%d", &t);

    // First calculate displacement (s)
    s = (u * t) + (0.5 * a * t * t);

    // Now calculate v^2
    v2 = (u * u) + (2 * a * s);

    printf("Final Velocity Squared (v^2) = %d\n", v2);

    return 0;
}
