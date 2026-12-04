/*
Name        : Tarun Patariya
Roll Number : IT129
Batch       : F3
Semester    : 1
*/
#include <stdio.h>

int main(void)
{
    char text[200], pattern[100];
    int i, j, found = -1;
    printf("Enter main string (one word): ");
    scanf("%199s", text);
    printf("Enter pattern: ");
    scanf("%99s", pattern);
    for (i = 0; text[i] != '\0'; i++) {
        for (j = 0; pattern[j] != '\0' && text[i + j] == pattern[j]; j++);
        if (pattern[j] == '\0') {
            found = i;
            break;
        }
    }
    if (found == -1)
        printf("Pattern not found\n");
    else
        printf("Pattern found at index %d\n", found);
    return 0;
}
