//WAP to two strings input from the user. If the first character of 
// second string and last character of the first string matches then concatenate them as a single 
// one.

#include <stdio.h>
#include <string.h>

int main() {
    char str1[100], str2[100], result[200];

    printf("Enter the first string: ");
    scanf("%s", str1);

    printf("Enter the second string: ");
    scanf("%s", str2);

    int len1 = strlen(str1);
    int len2 = strlen(str2);

    if (str1[len1 - 1] == str2[0]) {
      sprintf(result, "%s%s", str1, str2+1);
    } else {
        sprintf(result, "%s%s", str1, str2);
    }

    printf("output: %s\n", result);
    
    return 0;
}