#include<stdio.h>

/*Print Following Pattern:
    A
    A B
    A B C
    A B C D
    A B C D E
     
*/

int main(){
    int n;
    printf("Enter number of alphabte: ");
    scanf("%d",&n);
    for(int i =1; i <=n; i++){
        for(int j =1; j <=i; j++){
            printf("%c ", 64 + j);
        }
        printf("\n");
    }
    
return 0;    
}