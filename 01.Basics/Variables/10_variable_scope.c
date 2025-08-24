#include <stdio.h>
// This program demonstrates local and global variable scope
int globalVar = 100; // global variable

int main() {
    int localVar = 50; // local variable
    printf("Global Variable = %d\n", globalVar);
    printf("Local Variable = %d\n", localVar);
    return 0;
}