#include<stdio.h>

/*Print Following Pattern:
   A A A A A 
   B B B B 
   C C C 
   D D 
   E
*/

int main(){
    int n;
    printf("Enter number of alphabte: ");
    scanf("%d",&n);
    for(int i = n; i >= 1; i--){
        for(int j =1; j <=i; j++){
            printf("%c ", 64 + i);
        }
        printf("\n");
    }
    
return 0;    
}