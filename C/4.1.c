// concept of loop

// wap to display n natural numbers and their sum

#include <stdio.h>

int main() {
    int n, i, sum = 0;

    printf("Enter the value of N: ");
    scanf("%d", &n);

    printf("The first %d natural numbers are:\n", n);
    for (i = 1; i <= n; i++) {
        printf("%d ", i);
        sum += i;
    }

    printf("\nTheir sum is: %d\n", sum);

    return 0;
}