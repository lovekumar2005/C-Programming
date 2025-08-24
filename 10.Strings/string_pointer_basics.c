#include<stdio.h>

int main(){
   char str[] = "Love Kumar";
   char *ptr = str;   // ptr store address of str which is first character of string

   printf("%p\n",ptr);  // address of str which has first character of string
   printf("%p\n",&str[0]);  
   printf("%s\n",ptr);
   printf("%s\n",&str);  // both will print "Love Kumar"
   printf("%s\n",&str[0]);  // both will print "Love Kumar"

   return 0;
}