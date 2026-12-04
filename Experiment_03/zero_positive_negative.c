/*
Name        : Tarun Patariya
Roll Number : IT129
Batch       : F3
Semester    : 1
*/
#include <stdio.h>

int main(void)
{
    int n;
    printf("Enter a number: ");
    scanf("%d", &n);
    if (n == 0)
        printf("Number is zero\n");
    else if (n > 0)
        printf("Number is positive\n");
    else
        printf("Number is negative\n");
    return 0;
}
