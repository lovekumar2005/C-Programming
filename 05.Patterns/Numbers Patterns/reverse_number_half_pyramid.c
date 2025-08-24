#include<stdio.h>


/*Print Following Pattern:
    4
    4 3
    4 3 2
    4 3 2 1
*/
int main() {
    int n;
    printf("Enter number of rows: ");
    scanf("%d", &n);
    for(int i = 1; i <= n; i++){
        for(int j = n; j >= n-i+1; j--){
            printf("%d ", j);
        }
        printf("\n");
    }
return 0;
}