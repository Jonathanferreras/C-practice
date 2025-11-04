#include <stdio.h>

int max2(int x, int y) {
    if(x > y) {
        return x;
    } else {
        return y;
    }
}

int main(void) {
    int a;
    int b;

    printf("Enter a number: \n");
    scanf("%d", &a);

    printf("Enter another number: \n");
    scanf("%d", &b);

    int result = max2(a, b);

    printf("%d is the larger number.\n", result);

    return 0;
}