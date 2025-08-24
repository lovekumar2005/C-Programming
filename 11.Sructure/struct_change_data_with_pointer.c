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

    printf("Roll No before update: %d\n", s1.roll_no);

    // (*x).roll_no = 202;  // Changing the roll number using pointer dereferencing
     x -> roll_no = 202;  // Changing the roll number using arrow operator
    // printf("Updated Roll No: %d\n", s1.roll_no);  // Accessing the updated roll number using pointer
    printf("Updated Roll No: %d\n", x -> roll_no); // we can print the value of any member by using the arrow operator

 
    return 0;
}