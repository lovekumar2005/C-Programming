#include<stdio.h>

int main(){
    int marks[10];
    for(int i = 0; i < 10; i++){
        printf("Enter marks of student of Roll no %d: ", i+1);
        scanf("%d", &marks[i]);
    }

    printf("Roll number of students with less than 35 marks are:  ");
    for(int i = 0; i < 10; i++){
        if(marks[i] < 35){
            printf("%d ", i+1);
        }
    }
    return 0;
}