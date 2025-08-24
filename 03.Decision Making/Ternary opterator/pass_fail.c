#include <stdio.h>

int main() {
    int marks;
    printf("Enter marks: ");
    scanf("%d", &marks);

    // Using ternary operator to check pass or fail (assuming 40 is the pass mark)
    (marks >= 40) ? printf("Pass\n") : printf("Fail\n");

    return 0;
}
