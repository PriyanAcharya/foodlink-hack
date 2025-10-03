#include<stdio.h>
int main (){
    int a, b;

    printf("enter a");
    scanf("%d", &a);

    printf("enter b");
    scanf("%d", &b);
    
    int sum = a + b;  // = is assignemnt operator
    printf("sum is %d", sum); 
    return 0;
}
