// wap in c to find the sum of the elements in  an array using pointers

#include<stdio.h>
int main(){
    int arr[5] = {1, 2, 3, 4,};
    int *ptr = arr;
    int sum = 0;
    for (int i = 0; i < 5; i++)
    {
        sum += *ptr;
        ptr++;
        }
        printf("%d", sum);
        return 0;
}