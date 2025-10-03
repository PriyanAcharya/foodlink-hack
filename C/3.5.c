// write a c program identify the winner of a three player game based on their scores and implement nested if else statements to determine the playwer with the highest score.

#include <stdio.h>

int main() {
    int player1, player2, player3;

    printf("Enter the score of player 1: ");
    scanf("%d", &player1);
    printf("Enter the score of player 2: ");
    scanf("%d", &player2);
    printf("Enter the score of player 3: ");
    scanf("%d", &player3);

    if (player1 > player2) {
        if (player1 > player3) {
            printf("Player 1 is the winner with a score of %d\n", player1);
        } else {
            printf("Player 3 is the winner with a score of %d\n", player3);
        }
    } else {
        if (player2 > player3) {
            printf("Player 2 is the winner with a score of %d\n", player2);
        } else {
            printf("Player 3 is the winner with a score of %d\n", player3);
        }
    }

    return 0;
}