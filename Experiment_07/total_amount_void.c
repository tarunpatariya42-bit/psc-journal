/*
Name        : Tarun Patariya
Roll Number : IT129
Batch       : F3
Semester    : 1
*/
#include <stdio.h>

void totalAmount(float p, float r, int n)
{
    int i;
    float amount = p;
    for (i = 0; i < n; i++)
        amount = amount * (1 + r);
    printf("Total amount = %.2f\n", amount);
}

int main(void)
{
    float p, r;
    int n;
    printf("Enter principal, rate (in decimal) and period: ");
    scanf("%f%f%d", &p, &r, &n);
    totalAmount(p, r, n);
    return 0;
}
