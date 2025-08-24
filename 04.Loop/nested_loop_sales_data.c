#include <stdio.h>
int main() {
    int sales[2][4]; // 2 shops, 4 weeks
    for(int i = 0; i < 2; i++) {
        printf("Enter sales for shop %d:\n", i+1);
        for(int j = 0; j < 4; j++) {
            printf(" Week %d: ", j+1);
            scanf("%d", &sales[i][j]);
        }
    }
    printf("\n--- Sales Data ---\n");
    for(int i = 0; i < 2; i++) {
        printf("Shop %d: ", i+1);
        for(int j = 0; j < 4; j++) {
            printf("%d ", sales[i][j]);
        }
        printf("\n");
    }
    return 0;
}