#include <stdio.h>
#include <string.h>
// Simple login system using nested if
int main() {
    char user[20], pass[20];
    printf("Enter username: ");
    scanf("%s", user);
    printf("Enter password: ");
    scanf("%s", pass);
    
    if (strcmp(user, "admin") == 0) {
        if (strcmp(pass, "1234") == 0) {
            printf("Login successful.\n");
        } else {
            printf("Invalid password.\n");
        }
    } else {
        printf("Invalid username.\n");
    }
    return 0;
}