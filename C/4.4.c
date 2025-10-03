// wap to find gcd of two numbers

#include <stdio.h>

int main() {
    int num1, num2, temp, gcd;

    printf("Enter two numbers : ");
    scanf("%d %d", &num1, &num2);

    if (num2 > num1) {
        temp = num1;
        num1 = num2;
        num2 = temp;
    }

    while (num2 != 0) {
        temp = num2;
        num2 = num1 % num2;
        num1 = temp;
    }

    gcd = num1;

    printf("GCD of the two numbers = %d\n", gcd);

    return 0;
}