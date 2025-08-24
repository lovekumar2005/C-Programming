#include<stdio.h>   
// write a program to find out the transpose of matrix.
int main(){
    int row;
    int col;
    printf("Enter the number of rows: ");
    scanf("%d", &row);
    printf("Enter the number of columns: ");
    scanf("%d", &col);
    
    int original[row][col];
    int transpose[col][row];

    printf("Enter the %d elements of the matrix:\n",row*col);
    for(int i = 0; i < row; i++){
        for(int j = 0; j < col; j++){
            scanf("%d", &original[i][j]);
        }
        printf("\n");
    }

    for(int i = 0; i < row; i++){
        for(int j = 0; j < col; j++){
            transpose[j][i] = original[i][j];
        }
    }

    printf("Original Matrix: \n");
    for(int i = 0; i < row; i++){
        for(int j = 0; j < col; j++){
            printf("%d ", original[i][j]);
        }
        printf("\n");
    }

    printf("Transpose matrix: \n");
    for(int i = 0; i < col; i++){
        for(int j = 0; j < row; j++){
            printf("%d ", transpose[i][j]);
        }
        printf("\n");
    }
   
    return 0;
}