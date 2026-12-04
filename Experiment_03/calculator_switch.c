/*
Name        : Tarun Patariya
Roll Number : IT129
Batch       : F3
Semester    : 1
*/
#include <stdio.h>

int main(void)
{
    double a, b;
    char op;
    printf("Enter expression (number operator number): ");
    scanf("%lf %c %lf", &a, &op, &b);
    switch (op)
    {
        case '+': printf("Result = %.2lf\n", a + b); break;
        case '-': printf("Result = %.2lf\n", a - b); break;
        case '*': printf("Result = %.2lf\n", a * b); break;
        case '/':
            if (b != 0)
                printf("Result = %.2lf\n", a / b);
            else
                printf("Division by zero is not possible\n");
            break;
        default: printf("Invalid operator\n");
    }
    return 0;
}
