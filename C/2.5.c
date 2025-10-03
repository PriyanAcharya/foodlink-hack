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