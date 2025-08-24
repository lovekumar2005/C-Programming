#include <stdio.h>
// Menu driven example using else-if
int main() {
    int choice;
    printf("1. Addition\n2. Subtraction\n3. Exit\nEnter your choice: ");
    scanf("%d", &choice);
    if (choice == 1) {
        printf("You selected Addition.\n");
    } else if (choice == 2) {
        printf("You selected Subtraction.\n");
    } else if (choice == 3) {
        printf("Exiting program.\n");
    } else {
        printf("Invalid choice.\n");
    }
    return 0;
}