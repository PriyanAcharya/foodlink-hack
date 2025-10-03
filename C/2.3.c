// 3.	Write a program to calculate the area of a circle using the compound assignment operator (*=) for the calculation of π*r².

#include <stdio.h>

int main() {
    float radius, area, pi = 3.14;

    printf("Enter the radius of the circle: ");
    scanf("%f", &radius);

    area = radius;
    area *= radius;  
    area *= pi;

    printf("The area of the circle is: %f\n", area);

    return 0;
}