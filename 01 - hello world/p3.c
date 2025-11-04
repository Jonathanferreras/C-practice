#include <stdio.h>

int main(void) {
    double a = 17;
    double b = 5;

    double quo = a / b;

    printf("The floating-point quotient of %.3f and %.3f is %.3f.\n", a, b, quo);
    
    return 0;
}