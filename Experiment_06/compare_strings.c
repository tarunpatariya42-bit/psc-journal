/*
Name        : Tarun Patariya
Roll Number : IT129
Batch       : F3
Semester    : 1
*/
#include <stdio.h>

int main(void)
{
    char a[100], b[100];
    int i = 0, same = 1;
    printf("Enter first string: ");
    scanf("%99s", a);
    printf("Enter second string: ");
    scanf("%99s", b);
    while (a[i] != '\0' || b[i] != '\0') {
        if (a[i] != b[i]) {
            same = 0;
            break;
        }
        i++;
    }
    if (same)
        printf("Given strings are same\n");
    else
        printf("Given strings are not same\n");
    return 0;
}
