/*Name        : Tarun Patariya
Roll Number : IT129
Batch       : F3
Semester    : 1*/
#include <stdio.h>

int main(void)
{
    FILE *fp;
    int n, i, value, sum = 0;
    float average;
    printf("Enter number of integers: ");
    scanf("%d", &n);
    if (n <= 0) return 1;
    fp = fopen("numbers.txt", "w");
    if (fp == NULL) {
        printf("Unable to open file\n");
        return 1;
    }
    printf("Enter %d integers:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &value);
        fprintf(fp, "%d\n", value);
    }
    fclose(fp);
    fp = fopen("numbers.txt", "r");
    if (fp == NULL) {
        printf("Unable to open file\n");
        return 1;
    }
    while (fscanf(fp, "%d", &value) == 1)
        sum += value;
    fclose(fp);
    average = (float)sum / n;
    printf("Sum = %d\nAverage = %.2f\n", sum, average);
    return 0;
}
