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