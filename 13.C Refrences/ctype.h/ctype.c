#include<stdio.h>
#include<ctype.h>

int main(){
    char a = 'A';
    isalpha(a) ? printf("Character\n"): printf("Not Character\n");        //isalpha check if a is alphabet
    isdigit(a) ? printf("Digit\n"): printf("Not Digit\n");                //isdigit check if a is digit
    isalnum(a) ? printf("Alphanumeric\n"): printf("Not Alphanumeric\n");  //isalnum check if a is alpha-numeric
    isupper(a) ? printf("Uppercase\n"): printf("Lowercase\n");            //isupper check if a is uppercase
    islower(a) ? printf("Lowercase\n"): printf("Uppercase\n");            //islower check if a is lowercase          
    ispunct(a) ? printf("Punctuation\n"): printf("Not Punctuation\n");    //ispunct check if a is punctuation
    int lower =  tolower(a);      // tolower convert uppercase to lowercase
    printf("%c\n",lower);
    int upper = toupper(a);       //toupper convert lowercase to uppercase
    printf("%c\n",upper);
    return 0;
}