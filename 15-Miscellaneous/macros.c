#include <stdio.h>
// macors.....
#define PI 3.14
#define AREA(r) (PI * (r) * (r))   // macro function

int main() {
    int radius = 5;
    float area = AREA(radius);  // AREA is function..

    printf("Area = %.2f\n", area);
    return 0;
}
