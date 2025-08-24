#include <stdio.h>
// Program: Display grade message using switch
int main() {
    char grade;
    printf("Enter grade (A, B, C, D, F): ");
    scanf(" %c", &grade);
    switch(grade) {
        case 'A': 
            printf("Excellent!\n"); 
            break;
        case 'B': 
            printf("Well done\n"); 
            break;
        case 'C': 
            printf("Good\n"); 
            break;
        case 'D': 
            printf("You passed\n"); 
            break;
        case 'F': 
            printf("Better try again\n"); 
            break;
        default: 
            printf("Invalid grade\n");
    }
    return 0;
}