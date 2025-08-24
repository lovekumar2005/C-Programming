#include <stdio.h>
#include <math.h>

int main() {
    int x = 4;
    int y = 2;
    int z = -6;
    double a = 3.567;

    printf("Square root of %d = %.2f\n", x, sqrt(x));           // sqrt(x) is square root of x
    printf("Power: %d^%d = %.2f\n", x, y, pow(x, y));           // pow(x, y) is x raised to the power of y
    printf("Absolute value of %d = %.2f\n", z, fabs(z));        // favs(x) is absolute value of x
    printf("Ceil of %.3f = %.2f\n", a, ceil(a));                //ceil(x) rounds UP to the nearest integer.
    printf("Floor of %.3f = %.2f\n", a, floor(a));               //floor(y) rounds DOWN to the nearest integer.
    printf("Round of %.3f = %.2f\n", a, round(a));              //round(a) rounds to the nearest whole number.
    printf("Natural log of %.2f = %.2f\n", x, log(x));          //log(x) logarithm base e of x
    printf("Log base 10 of %.2f = %.2f\n", x, log10(x));        //log10(x) base-10 logarithm of x
    printf("Exponential of 2 = %.2f\n", exp(x));                //exp(2)  e raised to the power x
    return 0;
}
