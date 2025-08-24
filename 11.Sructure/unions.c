#include<stdio.h>
#include<string.h>
    union student{
        char name[50];
        int roll_no;
        float marks;
        char grade;
   };

int main(){
   union student s;
   s.roll_no=1;
   printf("Roll No: %d\n",s.roll_no);
   s.marks=90.0;  // here marks has overwrite roll_no
   printf("Marks: %f\n",s.marks);
   s.grade='A';   // grade has overwrite marks
   printf("Grade: %c\n",s.grade);
   strcpy(s.name, "Rahul");  // here name has overwrite grade
   printf("Name: %s\n",s.name);
   printf("Roll No: %d\n",s.roll_no);  // here value will be grabage because we have assigned value to marks and marks has overwrite roll_no
   
    return 0;
}