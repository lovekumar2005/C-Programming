#include<stdio.h>
// write a program to find out the max and min number in array.
int main(){
    int row;
    int col;
    int max;
    int min;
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
    max = arr[0][0];
    min = arr[0][0];
    for(int i = 0; i < row; i++){
        for(int j = 0; j < col; j++){
            if(arr[i][j] > max){
                max = arr[i][j];
            }
            if(arr[i][j] < min){
                min = arr[i][j];
            }
        }
    }
    printf("Maximum element in the array is: %d\n", max);
    printf("Minimum element in the array is: %d\n", min);

     

    return 0;
}