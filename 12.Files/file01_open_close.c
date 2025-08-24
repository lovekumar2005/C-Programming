#include <stdio.h>
int main() {
    FILE *fp;
    fp = fopen("basic.txt", "w");
    if(fp == NULL) {
        printf("Error opening file!\n");
        return 1;
    }
    printf("File opened successfully.\n");
    fclose(fp);
    return 0;
}