// write a c program to determine whether a person is elgible for senior citizen discount based on their age.

#include <stdio.h>

int main() {
    int age;

    printf("Enter your age: ");
    scanf("%d", &age);

    if (age >= 65) {
        printf("You are eligible for senior citizen discount.\n");
    } else {
        printf("You are not eligible for senior citizen discount.\n");
    }

    return 0;
}

