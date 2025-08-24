#include <stdio.h>
int main() {
    int marks[3][3]; // 3 students, 3 subjects
    for(int i = 0; i < 3; i++) {
        printf("Enter marks for student %d:\n", i+1);
        for(int j = 0; j < 3; j++) {
            printf(" Subject %d: ", j+1);
            scanf("%d", &marks[i][j]);
        }
    }
    printf("\n--- Student Marks and Average ---\n");
    for(int i = 0; i < 3; i++) {
        int sum = 0;
        printf("Student %d: ", i+1);
        for(int j = 0; j < 3; j++) {
            printf("%d ", marks[i][j]);
            sum += marks[i][j];
        }
        printf(" | Average = %.2f\n", sum/3.0);
    }
    return 0;
}