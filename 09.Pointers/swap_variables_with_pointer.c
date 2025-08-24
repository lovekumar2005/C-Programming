#include<stdio.h>

void swap(int *a, int *b){
    int t;
    t = *a;
    *a = *b;
    *b = t;
    printf("After swapping: a = %d, b = %d\n", *a, *b);
}
int main(){
   int x = 4;
   int y = 5;
   swap(&x, &y);
   printf("In main: a = %d, b = %d\n", x, y);
   return 0;
}