#include <stdio.h>

int main() {
    int score[3][4] = {
        {45, 60, 40, 55},
        {20, 30, 25, 15},
        {65, 75, 70, 80}
    };

    for (int i = 0; i < 3; i++) {
        int total = 0;

        printf("\nScores of Player %d: ", i + 1);
        for (int j = 0; j < 4; j++) {
            printf("%d ", score[i][j]);
            total += score[i][j];  
        }

        printf("\nTotal score of Player %d: %d\n", i + 1, total);

        if (total >= 200) {
            printf("Performance: Excellent\n");
        } else if (total >= 150) {
            printf("Performance: Good\n");
        } else if (total >= 100) {
            printf("Performance: Average\n");
        } else {
            printf("Performance: Poor\n");
        }
    }

    return 0;
}
