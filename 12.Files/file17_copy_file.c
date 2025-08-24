#include <stdio.h>
int main() {
    FILE *src=fopen("append.txt","r");
    FILE *dest=fopen("copyfile.txt","w");
    char ch;
    while((ch=fgetc(src))!=EOF){
        fputc(ch,dest);
    }
    fclose(src);
    fclose(dest);
    return 0;
}