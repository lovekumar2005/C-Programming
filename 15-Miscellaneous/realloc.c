#include <stdio.h>
#include <stdlib.h>

int main() {
    int *ptr;
    ptr = (int *) malloc(5 * sizeof(int)); 

    if (ptr == NULL) {
        printf("Memory not allocated.\n");
        return 1;
    }

    ptr = (int *) realloc(ptr, 10 * sizeof(int)); // Resize memory to hold 10 integers
    if (ptr == NULL) {
        printf("Memory reallocation failed.\n");
        return 1;
    }

    printf("After reallocation, enter 10 more integers:\n");
    for (int i = 0; i < 10; i++) {
        scanf("%d", &ptr[i]);
    }
    
    printf("Values after reallocation: ");
    for (int i = 0; i < 10; i++) {
        printf("%d ", ptr[i]);
    }

    free(ptr);  // Free the allocated memory
    ptr = NULL;  // Set pointer to NULL after freeing
    if(ptr == NULL) {
        printf("\nMemory freed successfully.\n");
    }
    return 0;
}
