#include <stdio.h>

// Function to print from n to 1 using recursion

void print(int n) {
    if (n == 0) 
        return; // Base case: stop when n is 0
    printf("%d\n", n); // Print current number
    print(n - 1); // Recursive call
}

int main() {
    int n;
    printf("Enter a number: ");
    scanf("%d", &n);
    
    print(n); // Call the function

    return 0;
}
