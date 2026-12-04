/*
Name        : Tarun Patariya
Roll Number : IT129
Batch       : F3
Semester    : 1
*/
#include <stdio.h>

struct Item {
    char name[50];
    float price;
    int quantity;
};

void update(struct Item item, float newPrice, int newQuantity)
{
    item.price = newPrice;
    item.quantity = newQuantity;
    printf("Updated item details:\n");
    printf("Name: %s\nPrice: %.2f\nQuantity: %d\n",
           item.name, item.price, item.quantity);
}

int main(void)
{
    struct Item item;
    float price;
    int quantity;
    printf("Enter item name, price and quantity: ");
    scanf("%49s%f%d", item.name, &item.price, &item.quantity);
    printf("Enter updated price and quantity: ");
    scanf("%f%d", &price, &quantity);
    update(item, price, quantity);
    return 0;
}
