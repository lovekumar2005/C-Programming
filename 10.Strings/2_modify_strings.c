#include<stdio.h>

int main(){
   char str[] = "Love Kumar";

   printf("%s\n",str);

   str[0] = 'D';

   printf("%s",str);

   return 0;
}