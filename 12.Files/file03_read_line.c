#include <stdio.h>
int main() {
    FILE *fp = fopen("line.txt", "r");
    char str[100];
    fscanf(fp, "%[^\n]", str);
    printf("Read: %s\n", str);
    fclose(fp);
    return 0;
}