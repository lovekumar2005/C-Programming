#include <stdio.h>
#include <stdlib.h>

int main() {
    system("cls");   // clear screen (on Windows)

    char str[] = "123";
    int num = atoi(str);     // atoi - convert string to int
    printf("String to integer using atoi: %d\n", num);


    char fstr[] = "3.14";
    float fnum = atof(fstr);      // atof - convert string to float
    printf("String to float using atof: %.2f\n", fnum);

    exit(0);     // uncomment to test program exit here

    int val = -25;  // abs - absolute value
    printf("Absolute value using abs: %d\n", abs(val));

    int *arr = (int *)malloc(5 * sizeof(int)); // allocate memory for 5 integers
    if (arr == NULL) {
        printf("Memory allocation failed\n");
        return 1;
    }
    for (int i = 0; i < 5; i++) {
        arr[i] = i * 2;
        printf("arr[%d] = %d\n", i, arr[i]);
    }

    free(arr);  // free allocated memory
    
    return 0;
}
