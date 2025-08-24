#include<stdio.h>

int main(){
    char str[] = "Love";  // string decalaretion method 1
    char str2[] = {'L', 'o', 'v', 'e', ' ', 'K', 'u', 'm', 'a', 'r', '\0'};  // string decalaretion method 2

    printf("%c\n",str[2]);  // v
    printf("%c\n",str2[7]);  // m

    printf("%s\n",str);
    printf("Size of str is %d\n",sizeof(str));
    
    printf("%s\n",str2);
    printf("Size of str2 is %d\n",sizeof(str2));

    return 0;
}