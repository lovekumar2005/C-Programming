#include <stdio.h>
int main() {
    FILE *fp = fopen("even.txt", "w");
    for(int i=1;i<=100;i++) {
        if(i%2==0){
            fprintf(fp, "%d\n", i);
        }
    }
    fclose(fp);
    return 0;
}