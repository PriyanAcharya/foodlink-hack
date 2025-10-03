
// 1.2 Write a C program to print your biodata.
// Your biodata contain name, regd. no., address, Educational qualifications etc.

#include <stdio.h>

int main() {
    char name[] = "Priyan Acharya";
    int regdNo = 2401020881;
    char address[] = "Mahula, Janla, Bhubnewswar";
    char qualification[] = "Undergrad";

    printf("Priyan Acharya: %s\n", name);
    printf("2401020881: %d\n", regdNo);
    printf("Mahula, Janla, Bhubnewswar: %s\n", address);
    printf("Undergrad: %s\n", qualification);

    return 0;
}