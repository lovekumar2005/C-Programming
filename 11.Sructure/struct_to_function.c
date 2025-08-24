#include<stdio.h>
#include<string.h>
    typedef struct student{
        char name[50];
        int roll_no;
        float marks;
        char grade;
   }std;
    void fun(std s) {
         printf("Student Details:\n");
         printf("Name: %s\n", s.name);
         printf("Roll No: %d\n", s.roll_no);
         printf("Marks: %.2f\n", s.marks);
         printf("Grade: %c\n", s.grade);
    }
int main(){
    std s1;  
        strcpy(s1.name, "John Doe");
        s1.roll_no = 101;
        s1.marks = 85.5;
        s1.grade = 'A';  

    fun(s1);

    return 0;
}