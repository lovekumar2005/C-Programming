#include<stdio.h>
// swap two varaibles using function

    int swap(int a, int b){
        int temp;
        temp = a;
        a = b;
        b = temp;
        printf("After swapping a = %d, b = %d\n", a, b);

        // Without using third variable

        // a = a + b;
        // b = a - b;
        // a = a - b;
        // printf("After swapping a = %d, b = %d\n", a, b);

    }

int main(){
    int a = 10;
    int b = 20;

    printf("Before swapping:\n");
    printf("Value of a = %d\n", a);
    printf("Value of b = %d\n", b);

    swap(a, b);

    return 0;
}