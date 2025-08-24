#include <stdio.h>
int main() {
    int temp[2][7]; // 2 cities, 7 days
    for(int i = 0; i < 2; i++) {
        printf("Enter temperatures for city %d:\n", i+1);
        for(int j = 0; j < 7; j++) {
            printf(" Day %d: ", j+1);
            scanf("%d", &temp[i][j]);
        }
    }
    printf("\n--- Temperature Readings ---\n");
    for(int i = 0; i < 2; i++) {
        printf("City %d: ", i+1);
        for(int j = 0; j < 7; j++) {
            printf("%d ", temp[i][j]);
        }
        printf("\n");
    }
    return 0;
}