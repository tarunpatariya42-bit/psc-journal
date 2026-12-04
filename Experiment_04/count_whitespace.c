/*
Name        : Tarun Patariya
Roll Number : IT129
Batch       : F3
Semester    : 1
*/
#include <stdio.h>

int main(void)
{
    int ch, blanks = 0, tabs = 0, newlines = 0;
    printf("Enter text (press Ctrl+D on Linux to finish):\n");
    while ((ch = getchar()) != EOF) {
        if (ch == ' ')
            blanks++;
        else if (ch == '\t')
            tabs++;
        else if (ch == '\n')
            newlines++;
    }
    printf("Blanks = %d\nTabs = %d\nNewlines = %d\n",
           blanks, tabs, newlines);
    return 0;
}
