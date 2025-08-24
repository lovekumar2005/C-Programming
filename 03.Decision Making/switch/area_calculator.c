#include <stdio.h>
// Program: Calculate area using switch
int main() {
    int choice;
    double a, b;
    printf("1. Circle\n2. Square\n3. Rectangle\n");
    printf("Enter your choice: ");
    scanf("%d", &choice);
    
    switch(choice) {
        case 1:
            printf("Enter radius: ");
            scanf("%lf", &a);
            printf("Area of circle = %.2lf\n", 3.1416 * a * a);
            break;
        case 2:
            printf("Enter side: ");
            scanf("%lf", &a);
            printf("Area of square = %.2lf\n", a * a);
            break;
        case 3:
            printf("Enter length and breadth: ");
            scanf("%lf %lf", &a, &b);
            printf("Area of rectangle = %.2lf\n", a * b);
            break;
        default: printf("Invalid choice\n");
    }
    return 0;
}