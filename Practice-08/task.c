#include <stdio.h>

void inputNames(char names[][20], int numPlayers);
void inputMatches(int matches[], int numPlayers);
void inputRuns(int runs[][10], int matches[], int numPlayers);
float calculateAverage(int arr[], int length);
void calculateAverages(int runs[][10], int matches[], float avg[], int numPlayers);
void displayResults(char names[][20], float avg[], int numPlayers);
void printPerformanceCategory(float average);
int getHighestScore(int runs[], int length);
int getLowestScore(int runs[], int length);
int countCenturies(int runs[], int length);

int main() {
    int totalPlayer  = 5;
    char playerName[5][20];
    int playerMatches[5];
    int playerScores[5][10]; 
    float playerAverage[5];

    inputNames(playerName, totalPlayer );
    inputMatches(playerMatches, totalPlayer );
    inputRuns(playerScores, playerMatches, totalPlayer );

    calculateAverages(playerScores, playerMatches, playerAverage, totalPlayer );

    printf("\n======= Player Performance Summary =======\n");
    for (int i = 0; i < totalPlayer; i++) {
        printf("Player: %s\n", playerName[i]);
        printf("Average Runs: %.2f\n", playerAverage[i]);
        printPerformanceCategory(playerAverage[i]);

        int highest = getHighestScore(playerScores[i], playerMatches[i]);
        int lowest = getLowestScore(playerScores[i], playerMatches[i]);
        int centuries = countCenturies(playerScores[i], playerMatches[i]);

        printf("Highest Score: %d\n", highest);
        printf("Lowest Score: %d\n", lowest);
        printf("Centuries Count: %d\n", centuries);
        printf("------------------------------------------\n");
    }

    return 0;
}

void inputNames(char names[][20], int numPlayers) {
    for (int i = 0; i < numPlayers; i++) {
        printf("Enter name of player %d: ", i + 1);
        scanf(" %[^\n]", names[i]);
    }
}

void inputMatches(int matches[], int numPlayers) {
    for (int i = 0; i < numPlayers; i++) {
        do {
            printf("Enter number of matches played by player %d (max %d): ", i + 1, 10);
            scanf("%d", &matches[i]);
            if (matches[i] < 1 || matches[i] > 10) {
                printf("Invalid input. Please enter between 1 and %d.\n", 10);
            }
        } while (matches[i] < 1 || matches[i] > 10);
    }
}

void inputRuns(int runs[][10], int matches[], int numPlayers) {
    for (int i = 0; i < numPlayers; i++) {
        printf("Entering runs for %d matches of player %d:\n", matches[i], i + 1);
        for (int j = 0; j < matches[i]; j++) {
            printf("  Match %d runs: ", j + 1);
            scanf("%d", &runs[i][j]);
        }
    }
}

float calculateAverage(int arr[], int length) {
    int sum = 0;
    for (int i = 0; i < length; i++) {
        sum += arr[i];
    }
    return (length > 0) ? ((float)sum / length) : 0.0f;
}

void calculateAverages(int runs[][10], int matches[], float avg[], int numPlayers) {
    for (int i = 0; i < numPlayers; i++) {
        avg[i] = calculateAverage(runs[i], matches[i]);
    }
}

void printPerformanceCategory(float average) {
    if (average >= 70)
        printf("Performance: Star Performer\n");
    else if (average >= 40)
        printf("Performance: Consistent\n");
    else if (average >= 20)
        printf("Performance: Needs Improvement\n");
    else
        printf("Performance: Poor Performer\n");
}

int getHighestScore(int runs[], int length) {
    int max = runs[0];
    for (int i = 1; i < length; i++) {
        if (runs[i] > max)
            max = runs[i];
    }
    return max;
}

int getLowestScore(int runs[], int length) {
    int min = runs[0];
    for (int i = 1; i < length; i++) {
        if (runs[i] < min)
            min = runs[i];
    }
    return min;
}

int countCenturies(int runs[], int length) {
    int count = 0;
    for (int i = 0; i < length; i++) {
        if (runs[i] >= 100)
            count++;
    }
    return count;
}