#include <stdio.h>

// Function to print 1 to n using recursion

void print(int n) {
    if (n == 0) 
        return; // Base case
    print(n - 1); // Recursive call
    printf("%d\n", n); // Print after recursion
}

int main() {
    int n;
    printf("Enter a number: ");
    scanf("%d", &n);

    print(n); // Call the function
    
    return 0;
}
