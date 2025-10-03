// write a c program that prints lcm of two numbers using hcf

#include <stdio.h>

int main() {
    int num1, num2, max, min, lcm, temp;

    printf("Enter two numbers: ");
    scanf("%d %d", &num1, &num2);

    // Find the maximum and minimum
    if (num1 > num2) {
        max = num1;
        min = num2;
    } else {
        max = num2;
        min = num1;
    }

    // Calculate LCM
    lcm = max;
    while (1) {
        if (lcm % min == 0) {
            break;
        }
        lcm += max;
    }

    printf("LCM of %d and %d is %d\n", num1, num2, lcm);

    return 0;
}