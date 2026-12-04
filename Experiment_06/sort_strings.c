/*
Name        : Tarun Patariya
Roll Number : IT129
Batch       : F3
Semester    : 1
*/
#include <stdio.h>
#include <string.h>

int main(void)
{
    char s[20][100], temp[100];
    int n, i, j;
    printf("Enter number of strings: ");
    scanf("%d", &n);
    if (n < 1 || n > 20) return 1;
    for (i = 0; i < n; i++) {
        printf("Enter string %d: ", i + 1);
        scanf("%99s", s[i]);
    }
    for (i = 0; i < n - 1; i++)
        for (j = 0; j < n - 1 - i; j++)
            if (strcmp(s[j], s[j + 1]) > 0) {
                strcpy(temp, s[j]);
                strcpy(s[j], s[j + 1]);
                strcpy(s[j + 1], temp);
            }
    printf("Strings in alphabetical order:\n");
    for (i = 0; i < n; i++) printf("%s\n", s[i]);
    return 0;
}
