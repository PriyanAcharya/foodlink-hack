// Write a program in C to find the number of times a given word 'the' 
// appears in the given string.

#include <stdio.h>
#include <string.h>

int main() {
    char str[100];
    char word[] = "the";
    int i, j, count = 0, len1, len2;

    printf("Input the string : ");
    fgets(str, 100, stdin);

    len1 = strlen(str);
    len2 = strlen(word);

    for (i = 0; i <= len1 - len2; i++) {
        for (j = 0; j < len2; j++) {
            if (str[i + j] != word[j]) {
                break;
            }
        }
        if (j == len2) {
            count++;
            i += len2 - 1; // Skip to the next potential match
        }
    }

    printf("The frequency of the word 'the' is : %d\n", count);

    return 0;
}