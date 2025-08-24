#include <stdio.h>
int main() {
    FILE *f1=fopen("odd.txt","r");
    FILE *f2=fopen("even.txt","r");
    FILE *merge=fopen("merge.txt","w");
    int num;
    while(fscanf(f1,"%d",&num)!=EOF){
        fprintf(merge,"%d\n",num);
    }
    while(fscanf(f2,"%d",&num)!=EOF){
        fprintf(merge,"%d\n",num);
    }
    fclose(f1); 
    fclose(f2); 
    fclose(merge);
    return 0;
}