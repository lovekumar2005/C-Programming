#include <stdio.h>

int sum(int a, int b);  // Function declaration (prototype)

int main() {
    int a = 10, b = 20;  


    int add = sum(a, b);      // Function call

    printf("Sum is: %d", add);

  return 0; 
}

int sum(int a, int b) {  // Function definition
  return a + b;  
}
