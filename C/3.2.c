// write a c program to determine whether a given day in february belongs to leap year or not.

#include <stdio.h>

int main() {
    int year, day;

    printf("Enter the day in February (1-29): ");
    scanf("%d", &day);

    printf("Enter the year: ");
    scanf("%d", &year);

    if (year % 4 == 0) {
        if (year % 100 == 0) {
            if (year % 400 == 0) {
                printf("The year %d is a leap year.\n", year);
                if (day <= 29) {
                    printf("The day %d in February is valid.\n", day);
                } else {
                    printf("The day %d in February is not valid.\n", day);
                }
            } else {
                printf("The year %d is not a leap year.\n", year);
                if (day <= 28) {
                    printf("The day %d in February is valid.\n", day);
                } else {
                    printf("The day %d in February is not valid.\n", day);
                }
            }
        } else {
            printf("The year %d is a leap year.\n", year);
            if (day <= 29) {
                printf("The day %d in February is valid.\n", day);
            } else {
                printf("The day %d in February is not valid.\n", day);
            }
        }
    } else {
        printf("The year %d is not a leap year.\n", year);
        if (day <= 28) {
            printf("The day %d in February is valid.\n", day);
        } else {
            printf("The day %d in February is not valid.\n", day);
        }
    }

    return 0;
}