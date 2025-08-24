#include<stdio.h>
#include <stdlib.h>

int main(){
   int *ptr;
   ptr = (int *)malloc(5 * sizeof(int)); 
   printf("%d", *ptr);// will give garbage value because we have not initialized the memory
   int *ptr2;
   ptr2 = (int *)calloc(5 , sizeof(int));
   printf("%d", *ptr2); // will give 0 because calloc initializes the memory to 0
return 0;
}