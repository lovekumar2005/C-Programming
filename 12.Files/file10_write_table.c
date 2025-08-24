#include <stdio.h>
int main() {
    int n=5;
    FILE *fp = fopen("table.txt", "w");
    for(int i=1;i<=10;i++){
        fprintf(fp, "%d x %d = %d\n", n, i, n*i);
    }
    fclose(fp);
    return 0;
}