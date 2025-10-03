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