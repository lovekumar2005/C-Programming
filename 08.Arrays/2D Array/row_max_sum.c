#include<stdio.h>
#include<limits.h>   
// write a program to find out that which row has max sum.
int main(){
    int row;
    int col;
    int sum;
    int maxSum = INT_MIN;
    int maxRow = 0;
    printf("Enter the number of rows: ");
    scanf("%d", &row);
    printf("Enter the number of columns: ");
    scanf("%d", &col);
    
    int arr[row][col];

    printf("Enter the %d elements of the matrix:\n",row*col);
    for(int i = 0; i < row; i++){
        for(int j = 0; j < col; j++){
            scanf("%d", &arr[i][j]);
        }
        printf("\n");
    }

    for(int i = 0; i < row; i++){
        sum = 0;
        for(int j = 0; j < col; j++){
            sum = sum + arr[i][j];
        }
        if(sum > maxSum){
            maxSum = sum;
            maxRow = i;
        }
        printf("Row %d sum is %d\n", i+1, sum);
    }
    printf("Row %d has max sum %d\n", maxRow+1, maxSum);
   
    return 0;
}