/*Name        : Tarun Patariya
Roll Number : IT129
Batch       : F3
Semester    : 1*/
#include <stdio.h>

void mystrcat(char *s, const char *t)
{
    while (*s != '\0') s++;
    while (*t != '\0') *s++ = *t++;
    *s = '\0';
}

int main(void)
{
    char s[200], t[100];
    printf("Enter first string: ");
    scanf("%99s", s);
    printf("Enter second string: ");
    scanf("%99s", t);
    mystrcat(s, t);
    printf("Concatenated string = %s\n", s);
    return 0;
}
