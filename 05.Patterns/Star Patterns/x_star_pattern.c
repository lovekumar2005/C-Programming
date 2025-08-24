#include <stdio.h>

/* Print Following Pattern:
     *   *  
      * *   
       *    
      * *   
     *   *
*/
int main() {
    int n;
    printf("Enter size (odd number recommended): ");
    scanf("%d", &n);

    for (int i = 1; i <= n; i++) {           // Rows
        for (int j = 1; j <= n; j++) {       // Columns
            if (i == j || (i + j) == n + 1) {
                printf("*");
            } else {
                printf(" ");
            }
        }
        printf("\n");
    }

    return 0;
}
