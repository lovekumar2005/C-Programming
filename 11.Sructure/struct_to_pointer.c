#include<stdio.h>
#include<string.h>
    typedef struct student{
        char name[50];
        int roll_no;
        float marks;
        char grade;
   }std;

int main(){
    std s1;  
        strcpy(s1.name, "John Doe");
        s1.roll_no = 101;
        s1.marks = 85.5;
        s1.grade = 'A';  

    std *x = &s1;  // Pointer to the structure variable s1
    printf("Address of s1: %p\n", x);
    printf("------------------\n");
    printf("Address of name: %p\n", &s1.name);
    printf("Address of name: %p\n", x -> name);  //here name is array so we use x -> name for address of name
    printf("Name: %s\n", x -> name);
    printf("Name: %s\n", s1.name);
    printf("Name: %s\n", (*x).name);
    printf("------------------\n");

    printf("Address of roll_no: %p\n", &s1.roll_no);
    printf("Address of roll_no: %p\n", &x -> roll_no); //here roll_no is int so we use &x -> name for address of name
    printf("roll_no: %d\n", s1.roll_no);
    printf("roll_no: %d\n", x -> roll_no);
    printf("roll_no: %d\n", (*x).roll_no);
    printf("------------------\n");

    printf("Address of marks: %p\n", &s1.marks);
    printf("Address of marks: %p\n", &x -> marks);
    printf("marks: %f\n", s1.marks);
    printf("marks: %f\n", x -> marks);
    printf("marks: %f\n", (*x).marks);
    printf("------------------\n");
    
    printf("Address of grade: %p\n", &s1.grade);
    printf("Address of grade: %p\n", &x -> grade);
    printf("Grade: %c\n", s1.grade);
    printf("Grade: %c\n", x -> grade);
    printf("Grade: %c\n", (*x).grade);

    return 0;
}