/*
Name        : Tarun Patariya
Roll Number : IT129
Batch       : F3
Semester    : 1
*/
#include <stdio.h>

union AgeInfo {
    int age;
    struct {
        int day, month, year;
    } dob;
};

struct Person {
    char name[50];
    int birthYear;
    union AgeInfo info;
};

int main(void)
{
    struct Person p[10];
    int i, currentYear = 2026, age;
    for (i = 0; i < 10; i++) {
        printf("Enter name and birth year of person %d: ", i + 1);
        scanf("%49s%d", p[i].name, &p[i].birthYear);
        age = currentYear - p[i].birthYear;
        if (age <= 18) {
            printf("Enter date of birth (dd mm yyyy): ");
            scanf("%d%d%d", &p[i].info.dob.day,
                  &p[i].info.dob.month, &p[i].info.dob.year);
        } else {
            p[i].info.age = age;
        }
    }
    printf("\nPerson details:\n");
    for (i = 0; i < 10; i++) {
        age = currentYear - p[i].birthYear;
        printf("Name: %s\n", p[i].name);
        if (age <= 18) {
            printf("Date of Birth: %02d-%02d-%04d\n",
                   p[i].info.dob.day, p[i].info.dob.month,
                   p[i].info.dob.year);
        } else if (age > 60) {
            printf("Old person\n");
        } else {
            printf("Age: %d years\n", p[i].info.age);
        }
    }
    return 0;
}
