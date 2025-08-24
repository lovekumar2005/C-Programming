#include <stdio.h>
// Program: Traffic light messages using switch
int main() {
    char signal;
    printf("Enter traffic light color (R, Y, G): ");
    scanf(" %c", &signal);

    switch(signal) {
        case 'R': case 'r': 
            printf("STOP!\n"); 
            break;
        case 'Y': case 'y': 
            printf("Get Ready!\n"); 
            break;
        case 'G': case 'g': 
            printf("GO!\n"); 
            break;
        default: 
            printf("Invalid signal\n");
    }
    return 0;
}