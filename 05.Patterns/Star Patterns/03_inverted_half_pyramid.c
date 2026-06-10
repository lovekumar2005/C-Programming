#include<stdio.h>

/*Print Following Pattern:
    * * * * *
    * * * *
    * * *
    * *
    * 
*/
int main(){

    /*1st method*/
    
    int n;
    printf("Enter number of rows: ");
    scanf("%d",&n);
    for(int i =1; i <=n; i++){
        for(int j = n; j >= i; j--){
            printf("*");
        }
        printf("\n");
    }

    /*2nd method*/

    // int m;
    // printf("Enter number of rows: ");
    // scanf("%d",&m);
    // for(int i =m; i >= 1; i--){
    //     for(int j = 1; j <= i; j++){
    //         printf("*\t");
    //     }
    //     printf("\n");
    // }

return 0;
}