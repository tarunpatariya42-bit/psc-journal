/*
Name        : Tarun Patariya
Roll Number : IT129
Batch       : F3
Semester    : 1
*/
#include <stdio.h>

int main(void)
{
    char s[200], temp;
    int i, length = 0;
    printf("Enter a string: ");
    scanf("%199s", s);
    while (s[length] != '\0') length++;
    for (i = 0; i < length / 2; i++) {
        temp = s[i];
        s[i] = s[length - 1 - i];
        s[length - 1 - i] = temp;
    }
    printf("Reversed string = %s\n", s);
    return 0;
}
