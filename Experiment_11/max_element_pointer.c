/*Name        : Tarun Patariya
Roll Number : IT129
Batch       : F3
Semester    : 1*/
#include <stdio.h>

int *findMax(int a[], int n)
{
    int i, *max = &a[0];
    for (i = 1; i < n; i++)
        if (a[i] > *max)
            max = &a[i];
    return max;
}

int main(void)
{
    int a[100], n, i, *maximum;
    printf("Enter number of elements: ");
    scanf("%d", &n);
    if (n < 1 || n > 100) return 1;
    for (i = 0; i < n; i++) scanf("%d", &a[i]);
    maximum = findMax(a, n);
    printf("Maximum number = %d\n", *maximum);
    return 0;
}
