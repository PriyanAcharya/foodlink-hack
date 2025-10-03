// 2. wap to record the temperature of four cities on seven days as a matrix


#include <stdio.h>

int main() {
    int temp[4][7];
    int i, j;

    
    printf("Enter temperature data for 4 cities on 7 days:\n");
    for (i = 0; i < 4; i++) {
        printf("City %d:\n", i + 1);
        for (j = 0; j < 7; j++) {
            printf("Day %d: ", j + 1);
            scanf("%d", &temp[i][j]);
        }
    }

    
    printf("\nTemperature Matrix:\n");
    for (i = 0; i < 4; i++) {
        for (j = 0; j < 7; j++) {
            printf("%d\t", temp[i][j]);
        }
        printf("\n");
    }

    return 0;
}