/*Name        : Tarun Patariya
Roll Number : IT129
Batch       : F3
Semester    : 1*/
#include <stdio.h>

int main(void)
{
    int a[20][20], *p = &a[0][0];
    int n, i, j, symmetric = 1;
    printf("Enter order of square matrix: ");
    scanf("%d", &n);
    if (n < 1 || n > 20) return 1;
    printf("Enter matrix elements:\n");
    for (i = 0; i < n * n; i++) scanf("%d", p + i);
    for (i = 0; i < n; i++)
        for (j = 0; j < n; j++)
            if (*(p + i * n + j) != *(p + j * n + i))
                symmetric = 0;
    if (symmetric)
        printf("Matrix is symmetric\n");
    else
        printf("Matrix is not symmetric\n");
    return 0;
}
