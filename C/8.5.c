// wap to store all the even numbers from 1 to 50 inside an array and trasverse all of them by using pointers

#include <stdio.h>
int main (){
    int arr[50], i, *ptr;
    for (i = 0; i < 50; i++) {
        if (i % 2 == 0) {
            arr[i] = i + 1;
            ptr = &arr[i];
            printf("%d ", *ptr);
            }
            }
            return 0;
            
}