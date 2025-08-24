#include<stdio.h>

/*Print Following Pattern:
          A                        
        A B C
      A B C D E
    A B C D E F G
  A B C D E F G H I
*/
int main(){
    int n;
    printf("Enter number of rows: ");
    scanf("%d",&n);

    for(int i = 1; i <= n; i++) {
        for(int s = 1; s <= n - i; s++) {
            printf("  "); 
        }
        for(int j = 1; j <= (2 * i - 1); j++) {
            printf("%C ", 64 + j);
        }
        printf("\n");
    }

return 0;    
}
