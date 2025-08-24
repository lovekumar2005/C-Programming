#include <stdio.h>
int main() {
    FILE *src = fopen("odd.txt", "r");
    FILE *dest = fopen("copy.txt", "w");
    int num;
    while(fscanf(src, "%d", &num)!=EOF){
        fprintf(dest, "%d\n", num);
    }
    fclose(src);
    fclose(dest);
    return 0;
}