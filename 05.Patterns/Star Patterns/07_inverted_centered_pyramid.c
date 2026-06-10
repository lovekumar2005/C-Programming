#include<stdio.h>

/*Print Following Pattern:

 * * * * * * * * *
   * * * * * * *
     * * * * *
       * * * 
         * 
*/
int main(){
    /*1st method*/
    int n;
    printf("Enter number of rows: ");
    scanf("%d",&n);

    for(int i = 0; i < n; i++) {

        for(int space = 0; space < i; space++) {
            printf("  ");
        }
        for(int j = 1; j < (2 *(n - i) - 1); j++) {
            printf("* ");
        }
        printf("\n");
    }  
    
    
    /*2nd method*/
    int m;
    printf("Enter number of rows: ");
    scanf("%d",&m);

    for(int i = m; i >= 1; i--) {
      for( int space = 1; space <= m - i; space++) {
            printf(" ");
        }
        for(int j = 1; j <= (2 * i - 1); j++) {
            printf("*");
        }
        printf("\n");
      }   
return 0;    
}