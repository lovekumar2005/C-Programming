#include <stdio.h>

int main() {
    int n = 4; // Number of rows
    for (int i = 1; i <= n; i++){ // Loop for rows
        int num = 1;
        for (int j = 1; j <= i; j++){
            printf("%d ", num);
            num += 2; // Move to next odd number
        }
        printf("\n"); 
    }
    return 0;
}
