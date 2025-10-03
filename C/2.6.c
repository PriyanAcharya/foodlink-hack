// 6.	Implement a program to shift a number’s bits to the left and right using the bitwise shift operators (<<, >>).

#include <stdio.h>
int main() {

int num=212;
int i = 1;
printf("Right shift by %d: %d\n", i, num >> i);

printf("Left shift by %d: %d\n", i, num << i);

return 0;

}