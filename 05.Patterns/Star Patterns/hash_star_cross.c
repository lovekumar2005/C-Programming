#include<stdio.h>

/*Print Following Pattern:
    # # * # #
    # # * # #
    * * * * *
    # # * # #
    # # * # #
*/
int main() {
    int n;
    printf("Enter number of rows: ");
    scanf("%d", &n);
    int mid = (n + 1) / 2; // or (n/2)+1 // Calculate the middle row

    for(int i = 1; i <= n; i++) {
        for(int j = 1; j <= n; j++) {   
            if (i == mid || j == mid) {
                printf("* ");
            } 
            else{
                printf("# ");
            }
        }
        printf("\n");
    }

return 0;
}