/*
Name        : Tarun Patariya
Roll Number : IT129
Batch       : F3
Semester    : 1
*/
#include <stdio.h>

int main(void)
{
    char s[200];
    int i = 0, count = 0;
    printf("Enter a string: ");
    scanf("%199s", s);
    while (s[i] != '\0') {
        if (s[i] >= 'a' && s[i] <= 'z')
            s[i] = s[i] - 32;
        else if (s[i] >= 'A' && s[i] <= 'Z')
            s[i] = s[i] + 32;
        count++;
        i++;
    }
    printf("Converted string = %s\n", s);
    printf("Number of characters = %d\n", count);
    return 0;
}
