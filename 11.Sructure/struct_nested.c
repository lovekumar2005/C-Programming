#include<stdio.h>
#include<string.h>
   typedef struct studentSubMarks{
        int ICT;
        int PF;
        int OOP;
        int DSA;
        int ML;
   }submarks;
    typedef struct student{
        char name[50];
        int roll_no;
        char grade;
        submarks subjects; // submarks is a structure that contains marks of subjects and nested inside student structure
   }std;

int main(){
    std s1;  
        strcpy(s1.name, "John Doe");    
        s1.roll_no = 101;
        s1.grade = 'A';  
        s1.subjects.ICT = 85;  
        s1.subjects.PF = 90;
        s1.subjects.OOP = 88;
        s1.subjects.DSA = 92;
        s1.subjects.ML = 95;

        printf("Student1 Details:\n");
        printf("Name: %s\n", s1.name);
        printf("Roll No: %d\n", s1.roll_no);
        printf("Grade: %c\n", s1.grade);
        printf("Marks:\n");
        printf("ICT: %d\n", s1.subjects.ICT);
        printf("PF: %d\n", s1.subjects.PF);
        printf("OOP: %d\n", s1.subjects.OOP);
        printf("DSA: %d\n", s1.subjects.DSA);
        printf("ML: %d\n", s1.subjects.ML);

    return 0;
}