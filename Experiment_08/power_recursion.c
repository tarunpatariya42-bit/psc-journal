/*
Name        : Tarun Patariya
Roll Number : IT129
Batch       : F3
Semester    : 1
*/
#include <stdio.h>

double power(double x, int y)
{
    if (y == 0) return 1;
    if (y < 0) return 1.0 / power(x, -y);
    return x * power(x, y - 1);
}

int main(void)
{
    double x;
    int y;
    printf("Enter base and exponent: ");
    scanf("%lf%d", &x, &y);
    if (x == 0 && y < 0)
        printf("Undefined result\n");
    else
        printf("Result = %.6lf\n", power(x, y));
    return 0;
}
