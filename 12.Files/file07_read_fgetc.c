#include <stdio.h>
int main() {
    FILE *fp = fopen("char.txt", "r");
    char c = fgetc(fp);
    printf("Character read: %c\n", c);
    fclose(fp);
    return 0;
}