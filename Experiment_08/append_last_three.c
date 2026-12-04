/*
Name        : Tarun Patariya
Roll Number : IT129
Batch       : F3
Semester    : 1
*/
#include <stdio.h>

void appendLastThree(char first[], const char second[])
{
    int i = 0, j = 0, length = 0, start;
    while (first[i] != '\0') i++;
    while (second[length] != '\0') length++;
    start = (length >= 3) ? length - 3 : 0;
    while (second[start] != '\0')
        first[i++] = second[start++];
    first[i] = '\0';
}

int main(void)
{
    char first[200], second[100];
    printf("Enter first string: ");
    scanf("%99s", first);
    printf("Enter second string: ");
    scanf("%99s", second);
    appendLastThree(first, second);
    printf("Result = %s\n", first);
    return 0;
}
