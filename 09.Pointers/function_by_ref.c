#include<stdio.h>


void square1(int n){
    n = n * n;
    printf("Squre = %d\n",n);
}

void square2(int *n){
    *n = (*n) * (*n);
    printf("Squre = %d\n",*n);
}

int main(){
   int num = 4;
   square1(num);
   printf("Number = %d\n",num);
   square2(&num);
   printf("Number = %d",num);
return 0;
}  