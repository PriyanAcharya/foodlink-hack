
// 1.3 Write a C program that declares an integer, a float, and a character. Assign values to them and print the variables using printf.
//    Example:  
//    Integer: 5
//    Float: 3.14
//    Character: 'A'
//    *Hint:* Use format specifiers like %d, %f, and %c.

#include <stdio.h>

int main() {
    int number = 5;
    float pi = 3.14;
    char letter = 'A';

    printf("Integer: %d\n", number);
    printf("Float: %f\n", pi);
    printf("Character: %c\n", letter);

    return 0;
}
