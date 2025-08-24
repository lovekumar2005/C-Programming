#include<stdio.h>
// write a program to find out the max and min number in each row of array.
int main(){
    int row;
    int col;
    int min;
    int max;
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
        int max = arr[i][0];
        int min = arr[i][0];
        for(int j = 0; j < col; j++){
            if(arr[i][j] > max){
                max = arr[i][j];
            }
            if(arr[i][j] < min){
                min = arr[i][j];
            }
        }
        printf("Max number in row %d is %d\n", i+1, max);
        printf("Min number in row %d is %d\n", i+1, min);
        printf("---------------------------------\n");
    }
   
    return 0;
}