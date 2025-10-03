// write a c program to read the age of a candidate and determine whether he is eliginle to caste his or her own vote

#include <stdio.h>

int main() {
    int age;

    printf("Enter the candidate's age: ");
    scanf("%d", &age);

    if (age >= 18) {
        printf("CONGRATULATIONS!! The candididate is eligible to cast his/her vote.\n");
    } else {
        printf("The candidate is not eligible to cast his/her vote.\n");
    }

    return 0;
}

