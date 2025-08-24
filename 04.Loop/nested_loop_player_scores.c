#include <stdio.h>
int main() {
    int scores[3][5]; // 3 players, 5 matches each
    for(int i = 0; i < 3; i++) {
        printf("Enter scores for player %d:\n", i+1);
        for(int j = 0; j < 5; j++) {
            printf(" Match %d: ", j+1);
            scanf("%d", &scores[i][j]);
        }
    }
    printf("\n--- Player Scores ---\n");
    for(int i = 0; i < 3; i++) {
        printf("Player %d: ", i+1);
        for(int j = 0; j < 5; j++) {
            printf("%d ", scores[i][j]);
        }
        printf("\n");
    }
    return 0;
}