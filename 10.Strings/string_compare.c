#include <stdio.h>
#include <string.h>
// check if two strings are equal or which one is greater
int main() {
    char str1[] = "Apple";
    char str2[] = "Banana";

    int comp = strcmp(str1, str2);
    printf("strcmp result = %d\n", comp);

    if (comp == 0){
        printf("str1 and str2 are equal\n");
    }
    else if (comp < 0){
        printf("str2 is greater than str1.\n");
    }
    else{
        printf("str1 is smaller than str2.\n");
    }

    return 0;
}
