
// 1.5 Write a C program to take a character input from the user and print its ASCII value.
//    Example: 
//    Input: 'A'
//    Output: 65
//    *Hint:* Use the %d format specifier to print the ASCII value of the character.

#include <stdio.h>

int main() {
    char character;

    printf("Enter a character: ");
    scanf("%c", &character);

    printf("The ASCII value of %c is %d\n", character, character);

    return 0;
}
