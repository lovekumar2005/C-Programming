#include<stdio.h>
// swap two varaibles using function by reference

    void swap(int *a, int *b) {
        int temp = *a;
        *a = *b;
        *b = temp;
    }

int main(){
    int a = 10;
    int b = 20;

    printf("Before swapping:\n");
    printf("Value of a = %d\n", a);
    printf("Value of b = %d\n", b);

    swap(&a, &b);
    // now a and b are changed in memory..
    printf("After swapping:\n");
    printf("Value of a = %d\n", a);
    printf("Value of b = %d\n", b);

    return 0;
}