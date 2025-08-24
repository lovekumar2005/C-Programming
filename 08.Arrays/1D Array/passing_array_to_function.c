#include<stdio.h>

    int fun(int arr[]){ // here we do not need to specify the size of the array because we are passing the array itself to the function
        //int arr[] this actualy look like int *arr which recevies the address of the first element of the array
        arr[0] = 10;
    }
int main(){
    int array[5] = {1, 2, 3, 4, 5};
    printf("array[0] = %d\n", array[0]);
    fun(array);  // here we do not pass array like this array[], we just pass array name and address of first element is passed to the function
    printf("array[0] after calling function = %d\n", array[0]);
    return 0;
}