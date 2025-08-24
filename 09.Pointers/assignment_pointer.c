#include<stdio.h>


//Assignment Pointers
int main(){
  int a = 4;
  int b = 5;
  int *p, *q;

  p = &a;
  q = p;

  printf("%d %d %d ",a,*p, *q);
  printf("\n");
  printf("%p %p %p ",&a, p, q);
    return 0;
}