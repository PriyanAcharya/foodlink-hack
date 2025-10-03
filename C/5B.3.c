// 3 wap to find the sum of diagonal elements of a diagonal matrix


#include <stdio.h>

int main() {
    int n;

    printf("Enter the size of the square matrix: ");
    scanf("%d", &n);

    int matrix[n][n];

    printf("Enter the elements of the diagonal matrix:\n");
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (i == j) {
                scanf("%d", &matrix[i][j]);
            } else {
                matrix[i][j] = 0;
            }
        }
    }

    int sum = 0;
    for (int i = 0; i < n; i++) {
        sum += matrix[i][i];
    }

    printf("Sum of the diagonal elements: %d\n", sum);

    return 0;
}