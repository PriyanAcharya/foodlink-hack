// wap to compare two strings and pointers

#include<stdio.h>
#include<string.h>

int comparestring(char*str1, char*str2,){
    int i = 0;
    while (str1[i] != '\0' && str2[i] != '\0')
    {
        if (str1[i] != str2[i])
        return 0;
        i++;
        }
        if (str1[i] == '\0' && str2[i] == '\0')
        return 1;
        return 0;
        
}