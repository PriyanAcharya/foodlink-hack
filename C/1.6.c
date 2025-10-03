

// 1.6 Write a C program to print a table of squares of numbers from 1 to 5 using printf.
//    Example:
   
//    Number   Square
//    1        1
//    2        4
//    3        9
//    4        16
//    5        25

#include <stdio.h>

int main() {
    int number = 1;

    printf("Number\tSquare\n");

    while (number <= 5) {
        printf("%d\t%d\n", number, number * number);
        number++;
    }

    return 0;
}
