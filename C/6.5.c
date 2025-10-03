// Write a C program to check whether a substring is present in a 
// string

#include <stdio.h>
#include <string.h>

int main() {
    char str[100], substr[100];
    int i, j, len1, len2, found = 0;

    printf("Input the string : ");
    scanf("%s", str);

    printf("Input the substring to be search : ");
    scanf("%s", substr);

    len1 = strlen(str);
    len2 = strlen(substr);

    for (i = 0; i <= len1 - len2; i++) {
        for (j = 0; j < len2; j++) {
            if (str[i + j] != substr[j]) {
                break;
            }
        }
        if (j == len2) {
            found = 1;
            break;
        }
    }

    if (found) {
        printf("The substring is present in the string.\n");
    } else {
        printf("The substring is not present in the string.\n");
    }

    return 0;
}