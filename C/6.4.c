
// Write a program in C to extract a substring from a given string.

#include <stdio.h>
#include <string.h>

int main() {
    char str[100], substr[100];
    int start, end;

    printf("Enter the string: ");
    scanf("%s", str);

    printf("Enter the starting index: ");
    scanf("%d", &start);

    printf("Enter the ending index: ");
    scanf("%d", &end);

    
    if (start < 0 || end >= strlen(str) || start > end) {
        printf("Invalid indices.\n");
        return 1;
    }

    
    int i = 0;
    for (int j = start; j <= end; j++) {
        substr[i++] = str[j];
    }
    substr[i] = '\0';

    printf("The extracted substring is: %s\n", substr);

    return 0;
}