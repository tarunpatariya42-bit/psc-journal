/*
Name        : Tarun Patariya
Roll Number : IT129
Batch       : F3
Semester    : 1
*/
#include <stdio.h>

float totalAmount(float p, float r, int n)
{
    int i;
    float amount = p;
    for (i = 0; i < n; i++)
        amount = amount * (1 + r);
    return amount;
}

int main(void)
{
    float p, r, amount;
    int n;
    printf("Enter principal, rate (in decimal) and period: ");
    scanf("%f%f%d", &p, &r, &n);
    amount = totalAmount(p, r, n);
    printf("Total amount = %.2f\n", amount);
    return 0;
}
