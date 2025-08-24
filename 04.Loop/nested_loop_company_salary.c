#include <stdio.h>
int main() {
    int salary[3][2]; // 3 employees, 2 months
    for(int i = 0; i < 3; i++) {
        printf("Enter salary for employee %d:\n", i+1);
        for(int j = 0; j < 2; j++) {
            printf(" Month %d: ", j+1);
            scanf("%d", &salary[i][j]);
        }
    }
    printf("\n--- Employee Salaries ---\n");
    for(int i = 0; i < 3; i++) {
        printf("Employee %d: ", i+1);
        for(int j = 0; j < 2; j++) {
            printf("%d ", salary[i][j]);
        }
        printf("\n");
    }
    return 0;
}