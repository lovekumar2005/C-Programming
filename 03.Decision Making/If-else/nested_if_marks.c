#include <stdio.h>
// Nested if: pass/fail and grade
int main() {
    int marks;
    printf("Enter marks: ");
    scanf("%d", &marks);
    if (marks >= 40) {
        if (marks >= 75) {
            printf("Pass with Distinction.\n");
        } else {
            printf("Pass.\n");
        }
    } else {
        printf("Fail.\n");
    }
    return 0;
}