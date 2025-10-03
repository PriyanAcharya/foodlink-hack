// AIM: Understanding Operator In C



// 1.	Write a program to perform basic arithmetic operations (addition, subtraction, multiplication, division, and modulus) on two integer inputs.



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




// 2.	Create a program that accepts a number and uses both pre-increment and post-increment operators. Display the difference in results.



#include <stdio.h>

int main() {
    int num;
    printf("Enter a number: ");
    scanf("%d", &num);

    int preIncrement = num;
    int postIncrement = num;

    printf("Pre-increment: \n");
    printf("Before increment: %d\n", preIncrement);
    printf("After increment: %d\n", ++preIncrement);

    printf("\nPost-increment: \n");
    printf("Before increment: %d\n", postIncrement);
    printf("After increment: %d\n", postIncrement++);

    printf("\nDifference in results: \n");
    printf("Pre-increment result: %d\n", preIncrement);
    printf("Post-increment result: %d\n", postIncrement);

    return 0;
}




// 3.	Write a program to calculate the area of a circle using the compound assignment operator (*=) for the calculation of π*r².



#include <stdio.h>

int main() {
    float radius, area, pi = 3.14;

    printf("Enter the radius of the circle: ");
    scanf("%f", &radius);

    area = radius;
    area *= radius;  
    area *= pi;

    printf("The area of the circle is: %.2f\n", area);

    return 0;
}



// 4.	Implement a program to swap two numbers using bitwise XOR (^) without using a third variable.


#include <stdio.h>

int main() {
    int x = 5;
    int y = 10;

    printf("Before swap: x = %d, y = %d\n", x, y);

    x = x ^ y;
    y = x ^ y;
    x = x ^ y;

    printf("After swap: x = %d, y = %d\n", x, y);

    return 0;
}



// 5.	Write a program to demonstrate the use of the conditional (ternary) operator to check if an input number is even or odd.


#include<stdio.h>

int main(){
        int num;
    printf("Enter a number: ");
    scanf("%d", &num);

    if (num % 2 == 0)
    {
        printf("This number is even");
    } else {
        printf("This number is odd");
    }

    return 0;
}



// 6.	Implement a program to shift a number’s bits to the left and right using the bitwise shift operators (<<, >>).


#include <stdio.h>
int main() {

int num=212;
int i = 1;
printf("Right shift by %d: %d\n", i, num >> i);

printf("Left shift by %d: %d\n", i, num << i);

return 0;

}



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
