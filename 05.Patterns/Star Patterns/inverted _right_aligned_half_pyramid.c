#include<stdio.h>

/*Print Following Pattern:
    * * * * * 
      * * * *  
        * * * 
          * * 
            *             
*/
int main(){
    int n;
    printf("Enter number of rows: ");
    scanf("%d",&n);

    for(int i = 0; i < n; i++) {

        for(int space = 0; space < i; space++) {
            printf("  ");
        }
        for(int j = 0; j < n - i; j++) {
            printf("* ");
        }
        printf("\n");
    }
    
    return 0;
}