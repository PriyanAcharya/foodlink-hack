// experiment 3: Exploring conditional statements 

// write a c program to accept two charachters and check whether they are equal or not

#include <stdio.h>

int main() {
    char char1, char2;

    printf("Enter first character: ");
    scanf(" %c", &char1);

    printf("Enter second character: ");
    scanf(" %c", &char2);
    
    if (char1 == char2) {
        printf("The two characters are equal.\n");
    } else {
        printf("The two characters are not equal.\n");
    }

    return 0;
}
