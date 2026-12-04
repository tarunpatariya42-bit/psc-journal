/*
Name        : Tarun Patariya
Roll Number : IT129
Batch       : F3
Semester    : 1
*/
#include <stdio.h>

int main(void)
{
    int total, hours, minutes, seconds;
    printf("Enter total seconds: ");
    scanf("%d", &total);
    hours = total / 3600;
    minutes = (total % 3600) / 60;
    seconds = total % 60;
    printf("%02d:%02d:%02d\n", hours, minutes, seconds);
    return 0;
}
