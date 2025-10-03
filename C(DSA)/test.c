#include <stdio.h>
#include <stdlib.h>

int main() {
    int n, i;

    printf("Enter the number of random numbers to generate: ");
    scanf("%d", &n);

    printf("Random numbers (without seeding):\n");
    for (i = 0; i < n; i++) {
        int random = rand(); // generates a random number
        printf("%d ", random);
    }

    return 0;
}
