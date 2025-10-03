// Experiment-1
// ============
// Aim-Introduction to C programming.
// ----------------------------------


// 1.1 Write a C program to print the following message using printf:
// Welcome to C Programming!

#include <stdio.h>

int main() {
    printf("Welcome to C Programming!\n");
    return 0;
}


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


// 1.4 Write a C program to print the value of pi (3.14159) with two decimal places using printf.
//    *Hint:* Use %.2f to format the float value.

#include <stdio.h>

int main() {
    float pi = 3.14159;
    printf("The value of pi is %.2f\n", pi);
    return 0;
}


// 1.5 Write a C program to take a character input from the user and print its ASCII value.
//    Example: 
//    Input: 'A'
//    Output: 65
//    *Hint:* Use the %d format specifier to print the ASCII value of the character.

#include <stdio.h>

int main() {
    char character;

    printf("Enter a character: ");
    scanf("%c", &character);

    printf("The ASCII value of %c is %d\n", character, character);

    return 0;
}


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


// 1.7 Write a C program to print the following text using escape sequences:   
//    "Hello, World!"
//    This is a new line.
//    Let's tab -> here.
//    *Hint:* Use \n for a new line, \" for double quotes, and \t for tab.

#include <stdio.h>

int main() {
    printf("\"Hello, World!\"\n");
    printf("This is a new line.\n");
    printf("Let's tab -> here.\n");
    return 0;
}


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


// 1.10 Write a C program to add, subtract, multiply, and divide two numbers.

#include <stdio.h>

int main() {
    int num1, num2, sum, difference, product, quotient;

    printf("Enter two numbers: ");
    scanf("%d %d", &num1, &num2);

    sum = num1 + num2;
    difference = num1 - num2;
    product = num1 * num2;
    quotient = num1 / num2;

    printf("Sum = %d\n", sum);
    printf("Difference = %d\n", difference);
    printf("Product = %d\n", product);
    printf("Quotient = %d\n", quotient);

    return 0;
}

// 1.11 Write a C program to calculate area and perimeter of a rectangle.

#include <stdio.h>

int main() {
    float length, breadth, area, perimeter;

    printf("Enter the length and breadth of the rectangle: ");
    scanf("%f %f", &length, &breadth);

    area = length * breadth;
    perimeter = 2 * (length + breadth);

    printf("Area of rectangle = %.2f square units\n", area);
    printf("Perimeter of rectangle = %.2f units\n", perimeter);

    return 0;
}