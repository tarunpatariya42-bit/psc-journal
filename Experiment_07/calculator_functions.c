/*
Name        : Tarun Patariya
Roll Number : IT129
Batch       : F3
Semester    : 1
*/
#include <stdio.h>

float add(float a, float b) { return a + b; }
float subtract(float a, float b) { return a - b; }
float multiply(float a, float b) { return a * b; }
float divide(float a, float b)
{
    return a / b;
}

int main(void)
{
    float a, b;
    printf("Enter two numbers: ");
    scanf("%f%f", &a, &b);
    printf("Addition = %.2f\n", add(a, b));
    printf("Subtraction = %.2f\n", subtract(a, b));
    printf("Multiplication = %.2f\n", multiply(a, b));
    if (b != 0)
        printf("Division = %.2f\n", divide(a, b));
    else
        printf("Division by zero is not possible\n");
    return 0;
}
