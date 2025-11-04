#include <stdio.h>

int main(void) {
    int a = 17;
    int b = 5;

    int sum = a + b;
    printf("The sum of %d and %d is %d.\n", a, b, sum);

    int diff = a - b;
    printf("The difference of %d and %d is %d.\n", a, b, diff);

    int prod = a * b;
    printf("The product of %d and %d is %d.\n", a, b, prod);

    int quo = a / b;
    printf("The quotient of %d and %d is %d.\n", a, b, quo);

    int remain = a % b;
    printf("The remainder of %d and %d is %d.\n", a, b, remain);

    return 0;
}