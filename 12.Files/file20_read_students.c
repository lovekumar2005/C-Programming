#include <stdio.h>
struct Student { char name[50]; int age; float marks; };
int main() {
    FILE *fp=fopen("students.txt","r");
    struct Student s;
    while(fscanf(fp,"%s %d %f", s.name, &s.age, &s.marks)!=EOF){
        printf("Name:%s Age:%d Marks:%.2f\n", s.name, s.age, s.marks);
    }
    fclose(fp);
    return 0;
}