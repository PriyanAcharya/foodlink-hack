// 1.9 Write a C program to print a floating-point number in different field widths using printf.
//    Example:
//    Input: 3.14159
//    Output: 
//    Default width: 3.141590
//    Width 10:   3.141590
//    Width 10 with 2 decimal places:      3.14
//    *Hint:* Use %.nf for precision and %width.nf for field width and precision.

#include <stdio.h>

int main() {
    double number = 3.14159;

    // Default width
    printf("Default width: %.6f\n", number);

    // Width 10
    printf("Width 10: %.10f\n", number);

    // Width 10 with 2 decimal places
    printf("Width 10 with 2 decimal places: %.2f\n", number);

    return 0;
}