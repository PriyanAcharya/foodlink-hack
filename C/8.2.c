// create a void pointer and typecast the values to different datatypes

#include<stdio.h>
int main (){
    int i = 10;
    float f = 3.14;
    char c = "A";

    void *ptr = &i;
    printf("%d\n",*(int*)ptr); 
    printf("%f\n",*(float*)ptr);
    printf("%c\n",*(char*)ptr);
    return 0;
}