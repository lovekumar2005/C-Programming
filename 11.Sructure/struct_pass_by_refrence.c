#include<stdio.h>
#include<string.h>
    typedef struct student{
        char name[50];
        int roll_no;
        float marks;
        char grade;
   }std;

    void change(std *s) {
         // Modifying the structure inside the function
         strcpy(s -> name, "Alice Johnson"); // or (*s).name =....
         s -> roll_no = 202; // or (*s).roll_no = ...
         s -> marks = 92.5;  // or (*s).marks = ...
         s -> grade = 'A';  // or (*s).grade = ...
    }
int main(){
    std s1;  
        strcpy(s1.name, "John Doe");
        s1.roll_no = 101;
        s1.marks = 85.5;
        s1.grade = 'A';  

        printf("Student1 Details before update:\n");
        printf("Name: %s\n", s1.name);
        printf("Roll No: %d\n", s1.roll_no);
        printf("Marks: %.2f\n", s1.marks);
        printf("Grade: %c\n", s1.grade);
        printf("-------------------------\n");

    change(&s1);  //pass by reference, so original s1 is modified

        printf("Student1 Details after update:\n");
        printf("Name: %s\n", s1.name);
        printf("Roll No: %d\n", s1.roll_no);
        printf("Marks: %.2f\n", s1.marks);
        printf("Grade: %c\n", s1.grade);

    return 0;
}