#include<stdio.h>

int main(){
    int arr[5] = {1, 2, 3, 4, 5};

    printf("[0] = %d\n", arr[0]);
    printf("[1] = %d\n", arr[1]);
    printf("[2] = %d\n", arr[2]);
    printf("[3] = %d\n", arr[3]);
    printf("[4] = %d\n", arr[4]);

    // Same with Loop

    for(int i = 0; i < 5; i++){
        printf("[%d] = %d\n",i, arr[i]);
    }
    return 0;
}