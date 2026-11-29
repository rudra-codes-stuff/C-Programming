#include <stdio.h>

int main() {
    char board[3][3] = {
        {'1', '2', '3'},
        {'4', '5', '6'},
        {'7', '8', '9'}
    };

    int choice;
    char player = 'X';
    int moves = 0;
    int gameOver = 0;

    while (gameOver == 0) {

        // Display the board
        printf("\n");
        printf(" %c | %c | %c\n", board[0][0], board[0][1], board[0][2]);
        printf("---|---|---\n");
        printf(" %c | %c | %c\n", board[1][0], board[1][1], board[1][2]);
        printf("---|---|---\n");
        printf(" %c | %c | %c\n", board[2][0], board[2][1], board[2][2]);

        printf("\nPlayer %c, enter a number (1-9): ", player);
        scanf("%d", &choice);

        // Convert choice into row and column
        int row = (choice - 1) / 3;
        int col = (choice - 1) % 3;

        // Check whether the position is available
        if (choice >= 1 && choice <= 9 &&
            board[row][col] != 'X' &&
            board[row][col] != 'O') {

            board[row][col] = player;
            moves++;

            // Check rows
            if (board[row][0] == player &&
                board[row][1] == player &&
                board[row][2] == player) {
                gameOver = 1;
            }

            // Check columns
            if (board[0][col] == player &&
                board[1][col] == player &&
                board[2][col] == player) {
                gameOver = 1;
            }

            // Check diagonals
            if (board[0][0] == player &&
                board[1][1] == player &&
                board[2][2] == player) {
                gameOver = 1;
            }

            if (board[0][2] == player &&
                board[1][1] == player &&
                board[2][0] == player) {
                gameOver = 1;
            }

            if (gameOver == 0 && moves == 9) {
                gameOver = 2;
            }

            // Change player
            if (gameOver == 0) {
                if (player == 'X')
                    player = 'O';
                else
                    player = 'X';
            }

        } else {
            printf("Invalid move! Try again.\n");
        }
    }

    // Display final board
    printf("\n");
    printf(" %c | %c | %c\n", board[0][0], board[0][1], board[0][2]);
    printf("---|---|---\n");
    printf(" %c | %c | %c\n", board[1][0], board[1][1], board[1][2]);
    printf("---|---|---\n");
    printf(" %c | %c | %c\n", board[2][0], board[2][1], board[2][2]);

    if (gameOver == 1)
        printf("\nPlayer %c wins!\n", player);
    else
        printf("\nIt's a draw!\n");

    return 0;
}