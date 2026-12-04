/*
Name        : Tarun Patariya
Roll Number : IT129
Batch       : F3
Semester    : 1
*/
#include <stdio.h>

int main(void)
{
    int i, j;
    for (i = 1; i <= 5; i++) {
        for (j = 1; j <= i; j++) printf("*");
        printf("\n");
    }
    printf("\n");
    for (i = 1; i <= 5; i++) {
        for (j = 1; j <= i; j++) printf("%d", j);
        printf("\n");
    }
    printf("\n");
    for (i = 1; i <= 5; i++) {
        for (j = 1; j <= i; j++) printf("*");
        printf("\n");
    }
    printf("\n");
    for (i = 1; i <= 5; i++) {
        for (j = 1; j <= i; j++) printf("%d", i);
        printf("\n");
    }
    return 0;
}
