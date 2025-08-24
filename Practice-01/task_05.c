#include <stdio.h>

int main() {
    int result;
    
    // a. 4 × (3 + 2)
    result = 4 * (3 + 2);
    printf("Result a: %d\n", result);
    
    // b. 29 – 4 x 6 / 5
    result = 29 - 4 * 6 / 5;
    printf("Result b: %d\n", result);
    
    // c. 6 ÷ 2 + 7 × 4
    result = 6 / 2 + 7 * 4;
    printf("Result c: %d\n", result);
    
    // d. 25 - 5 / (3 + 2)
    result = 25 - 5 / (3 + 2);
    printf("Result d: %d\n", result);
    
    // e. 7 + 7 / 7 + 7 X 7 - 7
    result = 7 + 7 / 7 + 7 * 7 - 7;
    printf("Result e: %d\n", result);
    
    // f. 2 * (2 + 2 * (39 - 2 * (17 + 2)))
    result = 2 * (2 + 2 * (39 - 2 * (17 + 2)));
    printf("Result f: %d\n", result);
    
    // g. (90 - 70 / 11 - 9 ) + ( 18 - 6) / 4
    result = (90 - 70 / 11 - 9) + (18 - 6) / 4;
    printf("Result g: %d\n", result);
    
    return 0;
}
