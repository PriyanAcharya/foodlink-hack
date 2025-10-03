// wap to check whehter a number is prime or not using the function. compute the resulatant in another function


#include <stdio.h>

int isPrime(int num) {
    if (num <= 1)
        return 0;
    for (int i = 2; i <= num / 2; i++) {
        if (num % i == 0)
            return 0;
    }
    return 1;
}

void displayResult(int num) {
    if (isPrime(num))
        printf("%d is a Prime Number\n", num);
    else
        printf("%d is Not a Prime Number\n", num);
}

int main() {
    int num;
    printf("Enter a number: ");
    scanf("%d", &num);
    displayResult(num);
    return 0;
}
