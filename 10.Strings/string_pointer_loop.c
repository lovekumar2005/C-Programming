#include<stdio.h>
// printing string through loop....
int main(){
   char str[] = "Love Kumar";
   char *ptr = str;   // ptr store address of str which is first character of string

    while(*ptr != '\0'){
       printf("%c", *ptr);  
       ptr++;             
    }
   

   return 0;
}