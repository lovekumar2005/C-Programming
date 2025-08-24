#include<stdio.h>
#include<string.h>
    typedef struct student{
        char name[50];
        int roll_no;
        float marks;
        char grade;
   }std;

int main(){
    std s1 = {"Love Kumar", 123, 85.5, 'A' };
     
    printf("Student1 Details:\n");
    printf("Name: %s\n", s1.name);
    printf("Roll No: %d\n", s1.roll_no);
    printf("Marks: %.2f\n", s1.marks);
    printf("Grade: %c\n", s1.grade);




    return 0;
}