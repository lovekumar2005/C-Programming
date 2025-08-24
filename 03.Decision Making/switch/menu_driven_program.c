#include <stdio.h>
// Program: General menu-driven program using switch
int main() {
    int choice;
    printf("Menu:\n1. Hello\n2. Even/Odd check\n3. Exit\n");
    scanf("%d", &choice);

    switch(choice) {
        case 1: 
            printf("Hello, World!\n"); 
            break;
        case 2: 
            int n;
            printf("Enter a number: ");
            scanf("%d", &n);
            if(n % 2 == 0) printf("%d is Even\n", n);
            else printf("%d is Odd\n", n);
            break;
        case 3: 
            printf("Exiting program\n"); 
            break;
        default: 
            printf("Invalid choice\n");
    }
    return 0;
}