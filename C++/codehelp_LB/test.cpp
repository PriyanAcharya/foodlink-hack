
#include<iostream>
using namespace std;

 

int main() {
    int n, term = 1, diff = 1, sum = 0;
    printf("Enter number of terms: ");
    scanf("%d", &n);
    for (int i = 0; i < n; i++) {
        sum += term;
        diff++;
        term += diff;
    }
    printf("Sum = %d", sum);
    return 0;
}

