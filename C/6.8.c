// Write a program in C to combine two strings manually.

#include <stdio.h>

int main() {
    char str1[100], str2[100], str3[200];
    int i, j, k;

    printf("Input the first string : ");
    scanf("%s", str1);

    printf("Input the second string : ");
    scanf("%s", str2);

    
    i = 0;
    while (str1[i] != '\0') {
        i++;
    }

    j = 0;
    while (str2[j] != '\0') {
        j++;
    }

    
    for (k = 0; k < i; k++) {
        str3[k] = str1[k];
    }

    
    for (k = 0; k < j; k++) {
        str3[i + k] = str2[k];
    }

    
    str3[i + j] = '\0';

    printf("After concatenation the string is : \n");
    printf("%s\n", str3);

    return 0;
}