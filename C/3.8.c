// write a program in c to withdraw cash from an atm in the notes of 2000, 500, 200 and 100 using onlycondiyional statements

#include <stdio.h>

int main() {
    int amount;

    printf("Enter the amount to withdraw: ");
    scanf("%d", &amount);

    int notes2000 = amount / 2000;
    amount = amount % 2000;

    int notes500 = amount / 500;
    amount = amount % 500;

    int notes200 = amount / 200;
    amount = amount % 200;

    int notes100 = amount / 100;

    printf("Withdrawal details:\n");
    if (notes2000 > 0) {
        printf("%d notes of Rs. 2000\n", notes2000);
    }
    if (notes500 > 0) {
        printf("%d notes of Rs. 500\n", notes500);
    }
    if (notes200 > 0) {
        printf("%d notes of Rs. 200\n", notes200);
    }
    if (notes100 > 0) {
        printf("%d notes of Rs. 100\n", notes100);
    }

    return 0;
}