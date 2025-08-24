#include<stdio.h>
    typedef int* pointer;
int main(){
    // int *x, y; // int *x and int y
    int a = 10, b = 20;
    // int x = &a, y = &b;  // *x = &a is right but y = &b is wrong, we can not decalre pointer in this way. 
    // to solve this problem we use typedef..........
    pointer x = &a, y = &b;
    printf("Value of a: %p\n", x);
    printf("Value of b: %p\n", y);

    return 0;
}

