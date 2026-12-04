/*
Name        : Tarun Patariya
Roll Number : IT129
Batch       : F3
Semester    : 1
*/
#include <stdio.h>

union Book {
    char isbn[30];
    char title[100];
    float price;
};

int main(void)
{
    union Book book;
    int choice;
    printf("1. ISBN\n2. Title\n3. Price\nEnter choice: ");
    scanf("%d", &choice);
    switch (choice) {
        case 1:
            printf("Enter ISBN: ");
            scanf("%29s", book.isbn);
            printf("ISBN = %s\n", book.isbn);
            break;
        case 2:
            printf("Enter title: ");
            scanf(" %99[^\n]", book.title);
            printf("Title = %s\n", book.title);
            break;
        case 3:
            printf("Enter price: ");
            scanf("%f", &book.price);
            printf("Price = %.2f\n", book.price);
            break;
        default:
            printf("Invalid choice\n");
    }
    return 0;
}
