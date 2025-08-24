#include <stdio.h>
int main() {
    FILE *fp = fopen("fputs.txt", "w");
    fputs("This is written using fputs.", fp);
    fclose(fp);
    return 0;
}