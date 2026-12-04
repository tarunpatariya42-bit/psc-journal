/*
Name        : Tarun Patariya
Roll Number : IT129
Batch       : F3
Semester    : 1
*/
#include <stdio.h>

int digitSum(int n)
{
    if (n < 0) n = -n;
    if (n == 0) return 0;
    return n % 10 + digitSum(n / 10);
}

int main(void)
{
    int n;
    printf("Enter an integer: ");
    scanf("%d", &n);
    printf("Sum of digits = %d\n", digitSum(n));
    return 0;
}
