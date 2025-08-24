#include <stdio.h>
int main() {
    FILE *fp = fopen("line.txt", "w");
    fprintf(fp, "Hello, File Handling in C!\n");
    fclose(fp);
    return 0;
}