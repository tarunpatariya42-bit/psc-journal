/*Name        : Tarun Patariya
Roll Number : IT129
Batch       : F3
Semester    : 1*/
#include <stdio.h>

struct Student {
    char name[50];
    int id;
    float percentage;
};

int main(void)
{
    struct Student s[100], *p = s;
    int n, i, highest = 0;
    printf("Enter number of students: ");
    scanf("%d", &n);
    if (n < 1 || n > 100) return 1;
    for (i = 0; i < n; i++) {
        printf("Enter name, ID and percentage: ");
        scanf("%49s%d%f", (p + i)->name, &(p + i)->id,
              &(p + i)->percentage);
        if ((p + i)->percentage > (p + highest)->percentage || i == 0)
            highest = i;
    }
    printf("Student with highest percentage:\n");
    printf("Name: %s\nID: %d\nPercentage: %.2f\n",
           (p + highest)->name, (p + highest)->id,
           (p + highest)->percentage);
    return 0;
}
