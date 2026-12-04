/*Name        : Tarun Patariya
Roll Number : IT129
Batch       : F3
Semester    : 1*/
#include <stdio.h>

int main(void)
{
    FILE *fp;
    int ch;
    fp = fopen("data.txt", "w");
    if (fp == NULL) {
        printf("Unable to open file\n");
        return 1;
    }
    printf("Enter text (press Ctrl+D on Linux to finish):\n");
    while ((ch = getchar()) != EOF)
        fputc(ch, fp);
    fclose(fp);
    fp = fopen("data.txt", "r");
    if (fp == NULL) {
        printf("Unable to open file\n");
        return 1;
    }
    printf("\nFile contents:\n");
    while ((ch = fgetc(fp)) != EOF)
        putchar(ch);
    fclose(fp);
    return 0;
}
