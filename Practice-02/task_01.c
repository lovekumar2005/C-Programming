#include <stdio.h>

int searchfornumber(int arr[3][4], int size){
    int search;
    printf("Enter the number you want to search for: ");
    scanf("%d", &search);

    for(int i = 0; i < size; i++){
        for(int j = 0; j < 4; j++){
            if(arr[i][j] == search){
                printf("Number found at position (%d, %d)\n", i, j);
                return 0;
            }
        }
    }
    printf("Number not found\n");
    return 0;
}

int main(){
    int scores[3][4] = {
        {1, 2, 3, 4},
        {5, 6, 7, 8},
        {9, 10, 11, 12}
    };

    searchfornumber(scores, 3);

    return 0;
}
