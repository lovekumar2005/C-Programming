#include<stdio.h>
// Swap two varaibles without using third variable
int main(){
    int a = 10;
    int b = 20;

    printf("Before swapping:\n");
    printf("a = %d\n", a);
    printf("b = %d\n", b);
    
    a = a + b; // a = 30
    b = a - b; // b = 10
    a = a - b; // a = 20

    printf("After swapping:\n");
    printf("a = %d\n", a);
    printf("b = %d\n", b);

    return 0;
}