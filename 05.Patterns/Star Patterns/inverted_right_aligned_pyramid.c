  #include<stdio.h>
  /*Print Following Pattern:
            * * * * *
          * * * * *
        * * * * * 
      * * * * * 
  */
  int main(){
    int n;
    printf("Enter number of rows: ");
    scanf("%d",&n);

        for(int i = 1; i <= n; i++){
            for(int s = 1; s <= n - i; s++) {
                printf(" "); 
            }
            for(int j = 1; j <= n; j++){
                printf("*");
            }
            printf("\n");
        }
    

    return 0;
  }