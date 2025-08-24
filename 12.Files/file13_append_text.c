#include <stdio.h>
int main() {
    FILE *fp = fopen("append.txt", "a");
    fputs("Appending text.\n", fp);
    fclose(fp);
    return 0;
}