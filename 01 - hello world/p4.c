#include <stdio.h>

int main() {
    double input;

    printf("Enter a temperature in celsius: ");
    scanf("%lf", &input);

    double conversion = input * (9.0 / 5.0) + 32.0;

    printf("%.1f Celsius is %.1f Fahrenheit.\n", input, conversion);
    
    return 0;
}