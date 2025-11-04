#include <stdio.h>

struct Row
{
    char* title;
    int quantity;
    double price;
};


int main(void) {
    char* column1 = "Item";
    char* column2 = "Qty";
    char* column3 = "Price";

    struct Row row1;
    row1.title = "apples";
    row1.quantity = 7;
    row1.price = 1.99;

    struct Row row2;
    row2.title= "bananas";
    row2.quantity = 12;
    row2.price = 0.39;

    printf("%-12s %5s %7.2s \n", column1, column2, column3);
    printf("%-12s %-5d %6f \n", row1.title, row1.quantity, row1.price);
    printf("%-12s %4d %6f \n", row2.title, row2.quantity, row2.price);

    return 0;
}