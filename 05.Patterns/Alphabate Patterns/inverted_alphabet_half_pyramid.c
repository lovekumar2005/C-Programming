#include<stdio.h>

/*Print Following Pattern:
    A B C D E F 
    A B C D E
    A B C D
    A B C
    A B
    A
*/

int main(){
    int n;
    printf("Enter number of alphabte: ");
    scanf("%d",&n);
    for(int i = n; i >= 1; i--){
        for(int j =1; j <=i; j++){
            printf("%c ", 64 + j);
        }
        printf("\n");
    }
    
return 0;    
}