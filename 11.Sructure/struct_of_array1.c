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
    
    // defining the first student
    arr[0].roll_no = 101;
    strcpy(arr[0].name, "John Doe");
    arr[0].marks = 85.5;
    arr[0].grade = 'A';
   
    // defining the second student
    arr[1].roll_no = 102;
    strcpy(arr[1].name, "Jane Smith");
    arr[1].marks = 90.0;
    arr[1].grade = 'A';
   
    // defining the third student
    arr[2].roll_no = 103;
    strcpy(arr[2].name, "John Smith");
    arr[2].marks = 78.0;
    arr[2].grade = 'B';

    printf("Student 1 Details:\n");
    printf("Name: %s\n", arr[0].name);
    printf("Roll No: %d\n", arr[0].roll_no);
    printf("Marks: %.2f\n", arr[0].marks);
    printf("Grade: %c\n", arr[0].grade);
    printf("-------------------------\n");
    printf("Student 2 Details:\n");
    printf("Name: %s\n", arr[1].name);
    printf("Roll No: %d\n", arr[1].roll_no);
    printf("Marks: %.2f\n", arr[1].marks);
    printf("Grade: %c\n", arr[1].grade);
    printf("-------------------------\n");
    printf("Student 3 Details:\n");
    printf("Name: %s\n", arr[2].name);
    printf("Roll No: %d\n", arr[2].roll_no);
    printf("Marks: %.2f\n", arr[2].marks);
    printf("Grade: %c\n", arr[2].grade);
    printf("-------------------------\n");
    return 0;
}