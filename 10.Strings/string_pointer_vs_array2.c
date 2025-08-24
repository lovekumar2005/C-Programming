#include<stdio.h>

int main(){
   char str[] = "Love Kumar";
   char *ptr = str;

   ptr = "Kumar Aswani";

   printf("%s\n",str);  // str still points to "Love Kumar"
   printf("%s\n",ptr);  // ptr now points to "Kumar Aswani"

  
   return 0;
}