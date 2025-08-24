#include <stdio.h>
#include <ctype.h>
int main() {
    FILE *fp = fopen("append.txt", "r");
    char ch;
    int words=0;
    while((ch=fgetc(fp))!=EOF) {
        if(ch==' '||ch=='\n'){
            words++;
        }
    }
    fclose(fp);
    printf("Word count: %d\n", words+1);
    return 0;
}