/*
    C2-P1 — Min/Max with branches
    Read three ints, print min=<x> max=<y>. Do it with only if/else (no arrays yet).
*/

#include <stdio.h>
#include <assert.h>

// function here

struct min_max_pairs {
    int min;
    int max;
};

struct min_max_pairs min_max(int a, int b, int c) {
    struct min_max_pairs pairs;
    return pairs;
}


// test funtion here
static void test_min_max(void) {
    struct min_max_pairs result1 = min_max(3, 5, 7);
    assert(result1.max == 7);
    assert(result1.min == 3);

    struct min_max_pairs result1 = min_max(-6, 75, 40);
    assert(result1.max == 75);
    assert(result1.min == -6);
}

int main() {
    int a, b, c;
    printf("Enter first number: ");
    scanf("%d", &a);

    printf("Enter second number: ");
    scanf("%d", &b);

    printf("Enter last number: ");
    scanf("%d", &c);

    return 0;
}