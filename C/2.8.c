// 8.	Create a program to demonstrate the use of the sizeof operator by printing the sizes of different data types (int, char, float, double).

#include <stdio.h>

int main() {
    int int_var;
    char char_var;
    float float_var;
    double double_var;

    printf("Size of int: %zu bytes\n", sizeof(int_var));
    printf("Size of char: %zu bytes\n", sizeof(char_var));
    printf("Size of float: %zu bytes\n", sizeof(float_var));
    printf("Size of double: %zu bytes\n", sizeof(double_var));

    return 0;
}
