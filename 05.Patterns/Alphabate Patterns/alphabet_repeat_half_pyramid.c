#include<stdio.h>

/*Print Following Pattern:
    A
    B B
    C C C
    D D D D
    E E E E E
    F F F F F F
     
*/

int main(){
    int n;
    printf("Enter number of alphabte: ");
    scanf("%d",&n);
    for(int i =1; i <=n; i++){
        for(int j =1; j <=i; j++){
            printf("%c ", 64 + i);
        }
        printf("\n");
    }
    
return 0;    
}