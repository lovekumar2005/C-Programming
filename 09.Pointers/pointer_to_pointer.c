#include<stdio.h>

//pointer to pointer
int main(){
int a = 4;
// int *ptr1 = &a;
// int **ptr2 = &ptr1;
int *ptr1, **ptr2, ***ptr3;   // ***ptr3 is a pointer to pointer to pointer to int
ptr1 = &a;
ptr2 = &ptr1;
ptr3 = &ptr2;

printf("address of ptr1: %x %x %x\n",ptr2, &ptr1, *ptr3);
printf("address of ptr2: %x %x\n",ptr3, &ptr2);
printf("address of ptr3: %x\n",&ptr3);

printf("%d %d %d %d %d %d\n", a, *ptr1, **ptr2, ***ptr3, *(&a), **(&ptr1), ****(&ptr3));
printf("%p %p %p %p\n", &a, ptr1, ptr2, ptr3);

**ptr2 = 25;     //here we are changing the value of a using ptr2
// **ptr2 means we are dereferencing ptr2 two times to get the value of a
printf("a = %d\n",**ptr2);
printf("%d %d %d %d %d %d\n", a, *ptr1, **ptr2, ***ptr3, *(&a), **(&ptr1), ****(&ptr3));

***ptr3 = 50;     //here we are changing the value of a using ptr3
// ***ptr3 means we are dereferencing ptr3 three times to get the value of a
printf("a = %d\n",***ptr3);
printf("%d %d %d %d %d %d\n", a, *ptr1, **ptr2, ***ptr3, *(&a), **(&ptr1), ****(&ptr3));

return 0;
}