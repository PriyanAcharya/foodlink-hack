// write a c program to evaluate the employees' performance based on the productivity using the if else ladder concept

#include <stdio.h>

int main() {
    int productivity_score;

    printf("Enter the employee's productivity score (out of 100): ");
    scanf("%d", &productivity_score);

    if (productivity_score >= 95) {
        printf("Outstanding Performance! The employee is a Rockstar!\n");
    } else if (productivity_score >= 90) {
        printf("Excellent Performance! The employee is a High Achiever.\n");
    } else if (productivity_score >= 85) {
        printf("Good Performance! The employee is Meeting Expectations.\n");
    } else if (productivity_score >= 75) {
        printf("Fair Performance! The employee needs Improvement.\n");
    } else {
        printf("Poor Performance! The employee needs Significant Improvement.\n");
    }

    return 0;
}