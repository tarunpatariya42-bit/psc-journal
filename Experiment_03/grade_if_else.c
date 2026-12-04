/*
Name        : Tarun Patariya
Roll Number : IT129
Batch       : F3
Semester    : 1
*/
#include <stdio.h>

int main(void)
{
    int marks;
    printf("Enter marks: ");
    scanf("%d", &marks);
    if (marks < 0 || marks > 100)
        printf("Invalid marks\n");
    else if (marks > 80)
        printf("Grade = A\n");
    else if (marks >= 61)
        printf("Grade = B\n");
    else if (marks >= 51)
        printf("Grade = C\n");
    else if (marks >= 41)
        printf("Grade = D\n");
    else if (marks >= 35)
        printf("Grade = E\n");
    else
        printf("Grade = F\n");
    return 0;
}
