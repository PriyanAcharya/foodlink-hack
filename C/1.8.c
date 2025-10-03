
// 1.8 Write a C program to print an integer in both decimal and hexadecimal format.
//    Example:
//    Input: 255
//    Output: Decimal: 255, Hexadecimal: FF
//    *Hint:* Use %d for decimal and %X for hexadecimal.

#include <stdio.h>

int main() {
    int number;

    printf("Enter an integer: ");
    scanf("%d", &number);

    printf("Decimal: %d, Hexadecimal: %X\n", number, number);

    return 0;
}
