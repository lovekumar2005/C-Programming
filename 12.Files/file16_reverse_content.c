#include <stdio.h>
#include <string.h>
int main() {
    FILE *fp = fopen("append.txt", "r");
    char buffer[1000]; int len;
    fgets(buffer, 1000, fp);
    fclose(fp);
    len=strlen(buffer);
    FILE *rev=fopen("reverse.txt", "w");
    for(int i=len-1;i>=0;i--) fputc(buffer[i], rev);
    fclose(rev);
    return 0;
}