#include <stdio.h>
int main() {
    FILE *fp = fopen("fputs.txt", "r");
    char buffer[100];
    fgets(buffer, 100, fp);
    printf("Read using fgets: %s\n", buffer);
    fclose(fp);
    return 0;
}