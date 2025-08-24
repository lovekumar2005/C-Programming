#include <stdio.h>

int main() {
    int x1, x2, answer;

    printf("Enter the value for x1: ");
    scanf("%d", &x1);

    printf("Enter the value for x2: ");
    scanf("%d", &x2);

    // Expression 1: x1^2 + x2^2 + 2*x1*x2
    int expression1 = (x1 * x1) + (x2 * x2) + (2 * x1 * x2);

    // Expression 2: x1^2 + 1/x2^2 - 2
    float expression2 = (x1 * x1) + (1.0 / (x2 * x2)) - 2;

    // Expression 3: (x1 + x2) * (x1 - x2)
    int expression3 = (x1 + x2) * (x1 - x2);

    printf("Expression 1 (x1^2 + x2^2 + 2*x1*x2): %d\n", expression1);
    printf("Expression 2 (x1^2 + 1/x2^2 - 2): %.2f\n", expression2);
    printf("Expression 3 ((x1 + x2) * (x1 - x2)): %d\n", expression3);

    return 0;
}
