#include <stdio.h>

int main() {
    char name[64];

    scanf("%63s", name);

    printf("Name: %s.\n", name);

    return 0;
}