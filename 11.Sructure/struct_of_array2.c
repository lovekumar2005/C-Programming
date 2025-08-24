#include<stdio.h>
#include<string.h>
    typedef struct student{
        char name[50];
        int roll_no;
        float marks;
        char grade;
   }std;

int main(){
    // struct student arr[3];  // if we not use typedef, we can declare an array of structures like this
    std arr[3]; // this we have created 3 structure variables in an array of structures and each variabe has its own data members of 4 types
    
    for(int i = 0; i < 3; i++) {
        printf("Enter details for Student %d:\n", i + 1);
        printf("Roll No: ");
        scanf("%d", &arr[i].roll_no);
        printf("Name: ");
        scanf(" %[^\n]", arr[i].name);
        printf("Marks: ");
        scanf("%f", &arr[i].marks);
        printf("Grade: ");
        scanf(" %c", &arr[i].grade);
    }

    for(int i = 0; i < 3; i++) {
        printf("\nStudent %d Details:\n", i + 1);
        printf("Name: %s\n", arr[i].name);
        printf("Roll No: %d\n", arr[i].roll_no);
        printf("Marks: %.2f\n", arr[i].marks);
        printf("Grade: %c\n", arr[i].grade);
        printf("-------------------------\n");
    }

    return 0;
}