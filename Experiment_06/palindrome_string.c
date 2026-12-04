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
    int i, length = 0, palindrome = 1;
    printf("Enter a string: ");
    scanf("%199s", s);
    while (s[length] != '\0') length++;
    for (i = 0; i < length / 2; i++) {
        if (s[i] != s[length - 1 - i]) {
            palindrome = 0;
            break;
        }
    }
    if (palindrome)
        printf("String is palindrome\n");
    else
        printf("String is not palindrome\n");
    return 0;
}
