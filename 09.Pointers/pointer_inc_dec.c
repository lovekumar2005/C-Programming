#include<stdio.h>

int main(){
int a[5] = {1, 2, 3, 4, 5};
int *p = a;
p++;
printf("%d\n", *p); 
printf("%d\n", *(p++));    //post-increment: prints the first element and then increments the pointer
printf("%d\n", *p); 
printf("%d\n", *(++p));    //pre-increment: increments the pointer and then prints the value
printf("%d\n", *p);
printf("%d\n", *(p--));    //post-decrement: prints the value and then decrements the pointer
printf("%d\n", *p);
printf("%d\n", *(--p));    //pre-decrement: decrements the pointer and then prints the value
printf("%d\n", *p);
printf("%d\n", --(*p));
printf("%d\n", ++(*p));

return 0;
}