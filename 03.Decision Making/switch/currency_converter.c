#include <stdio.h>
// Program: Currency converter using switch
int main() {
    int choice;
    double pkr;

    printf("Enter amount in PKR: ");
    scanf("%lf", &pkr);
    printf("Convert to:\n1. USD\n2. EUR\n3. GBP\n");
    scanf("%d", &choice);

    switch(choice) {
        case 1: 
            printf("USD = %.2lf\n", pkr / 280); 
            break; 
        case 2: 
            printf("EUR = %.2lf\n", pkr / 300); 
            break;
        case 3: 
            printf("GBP = %.2lf\n", pkr / 350); 
            break;
        default: 
            printf("Invalid choice\n");
    } 
    return 0;
}