#include <stdio.h>
// Shopping discount system using nested if-else
int main() {
    int amount;
    printf("Enter total purchase amount: ");
    scanf("%d", &amount);
    if (amount >= 5000) {
        if (amount >= 10000) {
            printf("You get 20%% discount.\n");
        } else {
            printf("You get 10%% discount.\n");
        }
    } else {
        printf("No discount.\n");
    }
    return 0;
}