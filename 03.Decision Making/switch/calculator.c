#include <stdio.h>

// Write a C program that takes two numbers and a mathematical operator (+, -, *, /) as input, and uses a switch statement to perform the corresponding operation.
int main() {
    int num1, num2, result;
    char operator;

    printf("Enter first number: ");
    scanf("%d", &num1);

    printf("Enter second number: ");
    scanf("%d", &num2);

    printf("Enter an operator: ");
    scanf(" %c", &operator); 

    switch (operator) {
        case '+':
            result = num1 + num2;
            printf("Result: %d\n", result);
            break;
        case '-':
            result = num1 - num2;
            printf("Result: %d\n", result);
            break;
        case '*':
            result = num1 * num2;
            printf("Result: %d\n", result);
            break;
        case '/':
             result = num1 / num2;
             printf("Result: %d\n", result);
            break;
        default:
            printf("Error: Invalid operator.\n");
    }

    return 0;
}
