#include <stdio.h>
struct Student { char name[50]; int age; float marks; };
int main() {
    FILE *fp=fopen("students.txt","w");
    struct Student s;
    for(int i=0;i<3;i++){
        printf("Enter name age marks: ");
        scanf("%s %d %f", s.name, &s.age, &s.marks);
        fprintf(fp,"%s %d %.2f\n", s.name, s.age, s.marks);
    }
    fclose(fp);
    return 0;
}