/*
Name        : Tarun Patariya
Roll Number : IT129
Batch       : F3
Semester    : 1
*/
#include <stdio.h>

int main(void)
{
    int days, years, months, remaining;
    printf("Enter total days: ");
    scanf("%d", &days);
    years = days / 360;
    remaining = days % 360;
    months = remaining / 30;
    remaining = remaining % 30;
    printf("Years = %d\nMonths = %d\nDays = %d\n", years, months, remaining);
    return 0;
}
