#include <stdio.h>
int main() {
    FILE *fp = fopen("odd.txt", "r");
    int num, sum=0;
    while(fscanf(fp, "%d", &num)!=EOF) sum += num;
    fclose(fp);
    printf("Sum = %d\n", sum);
    return 0;
}