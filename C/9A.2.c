// wap to print the multiplication table of different numbers using two different functions one for inout and another for displaying the tables


#include <stdio.h>

int getInput() {
    int num;
    printf("Enter a number to display its multiplication table: ");
    scanf("%d", &num);
    return num;
}

void displayTable(int num) {
    printf("Multiplication table of %d:\n", num);
    for (int i = 1; i <= 10; i++) {
        printf("%d x %d = %d\n", num, i, num * i);
    }
}

int main() {
    int number = getInput();
    displayTable(number);
    return 0;
}
