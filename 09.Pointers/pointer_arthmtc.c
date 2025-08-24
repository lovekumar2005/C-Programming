#include<stdio.h>

int main(){
   int a = 10;
   int *p = &a;
   char b = '1';
   char *q = &b;

   p = p+2;   // add 2 means 2*4=8 beacuse int has size of 4 bytes
   printf("%x\n",&a);  
   printf("%x\n",p);
   q =q+2;   // add 2 means 2*1=2 because char has size of 1 byte
   printf("%x\n",&b);
   printf("%x",q);

return 0;
}