#include<stdio.h>

int main(){
int a[5] = {1, 2, 3, 4, 5};
int *p = &a[0];
int *q = &a[1];
int *r = &a[4]; 
int diff;

diff = r - p;
printf("difference between r and p is %d\n", diff); // soppose address of r is 1016 and p is 1000, then diff will be 16 then divide by 4 (size of variable) to get the difference in number of elements

printf("%d\n", *p); // prints the first element of the array
printf("adddress of p is is %p\n", p);

p = p + 2; // move the pointer to the third element
printf("%d\n", *p); // prints the third element of the array
printf("adddress of p is is %p\n", p);

diff = p - q;
printf("difference between p and q is %d\n", diff); 

p = p + 1;
*p = 10;  // change the value of the fourth element to 10
printf("%d\n", *p); 
printf("adddress of p is is %p\n", p);

p = p - 2;     // this means delete 2*4 form p
printf("%d\n",*p);

diff = p - q;
printf("difference between p and q is %d\n", diff); // prints the difference in number of elements between p and q
// here diff 0 means address of p - addres of q 
return 0;
}