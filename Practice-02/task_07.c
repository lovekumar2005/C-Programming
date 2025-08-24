#include<stdio.h>

int main(){
    int arr[10] = {1, 2, 3, 6, 8, 8, 9, 10, 11};
    int n = sizeof(arr) / sizeof(arr[0]);

    for(int i = 0; i < n - 1; i++){
        for(int j = i + 1; j < n - 1; j++){
            if(arr[i] == arr[j]){
                printf("%d is duplicate number.",arr[i]);
                break;
            }    
        }
    }

    return 0;
}