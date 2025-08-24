#include<stdio.h>
#include<string.h>
    struct student{
        char name[50];
        int roll_no;
        float marks;
        char grade;
   };

int main(){
   struct student s1;  // defining a structure variable s1 of type student
        strcpy(s1.name, "John Doe");  // we cannot directly assign strings in C
        s1.roll_no = 101;
        s1.marks = 85.5;
        s1.grade = 'A';  // grade is a character variable, so we assign a character

        printf("Student1 Details:\n");
        printf("Name: %s\n", s1.name);
        printf("Roll No: %d\n", s1.roll_no);
        printf("Marks: %.2f\n", s1.marks);
        printf("Grade: %c\n", s1.grade);


    struct student s2;  // defining another structure variable s2 of type student
        strcpy(s2.name, "Jane Smith");
        s2.roll_no = 102;
        s2.marks = 90.0;
        s2.grade = 'A';  // assigning grade for the second student

        printf("\nStudent2 Details:\n");
        printf("Name: %s\n", s2.name);
        printf("Roll No: %d\n", s2.roll_no);
        printf("Marks: %.2f\n", s2.marks);
        printf("Grade: %c\n", s2.grade);

    return 0;
}