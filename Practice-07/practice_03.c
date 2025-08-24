#include <stdio.h>

int main() {
    float floatNum1 = 5.0;
    float floatNum2 = 3.0;

    int intResult = (int)(floatNum1 / floatNum2);
    printf("Integer result: %d\n", intResult);

    int intNum1 = 5;
    int intNum2 = 3;

    float floatResult = (float)intNum1 / intNum2;
    printf("Float result: %f\n", floatResult);

    return 0;
}