#include<stdio.h>

int main(){
  int num;
  printf("Enter a number: ");
  scanf("%d", &num);
  int k;
  printf("Enter the number to check if it is ON or OFF: ");
  scanf("%d", &k);
  
  int mask = 1 << k;  // Create a mask with the k-th bit set
  if(num & mask) {  // Check if the k-th bit is ON
    printf("The %dth bit is ON.\n", k);
  } 
  else {
    printf("The %dth bit is OFF.\n", k);
  }
return 0;
}