// 7.	Write a program that takes two integers as input and performs both bitwise AND (&) and bitwise OR (|) operations on them.

#include <stdio.h>

int main() {
    int num1, num2;

    printf("Enter first integer: ");
    scanf("%d", &num1);

    printf("Enter second integer: ");
    scanf("%d", &num2);

    int and_result = num1 & num2;

    int or_result = num1 | num2;

    printf("Bitwise AND of %d and %d is: %d\n", num1, num2, and_result);
    printf("Bitwise OR of %d and %d is: %d\n", num1, num2, or_result);

    return 0;
}