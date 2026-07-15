#include <stdio.h>

/*
        *
      ***
    *****
  *******
*********
*/

int main()
{
    int n;

    printf("Enter row number: ");
    scanf("%d", &n);

    for (int i = 1; i <= n; i++)
    {
        // for space method 1
        // for(int s = n - i; s >= 1; s--){
        //     printf("  ");
        // }

        // for space method 2
        for(int s = 1; s <= (n*2) - (i*2); s++){
            printf(" ");
        }

        for (int j = 1; j <= 2 * i - 1; j++)
        {
            printf("*");
        }

        printf("\n");
    }

    return 0;
}