
#include <stdio.h>

// Function to display the game board
void displayBoard(char board[3][3]) {
    printf("\n");
    printf("       TIC TAC TOE\n\n");

    for (int i = 0; i < 3; i++) {
        printf("       %c | %c | %c\n",
               board[i][0], board[i][1], board[i][2]);

        if (i < 2)
            printf("      ---|---|---\n");
    }

    printf("\n");
}

// Function to check whether a player has won
int checkWinner(char board[3][3], char player) {

    // Check rows and columns
    for (int i = 0; i < 3; i++) {

        if (board[i][0] == player &&
            board[i][1] == player &&
            board[i][2] == player)
            return 1;

        if (board[0][i] == player &&
            board[1][i] == player &&
            board[2][i] == player)
            return 1;
    }

    // Check diagonals
    if (board[0][0] == player &&
        board[1][1] == player &&
        board[2][2] == player)
        return 1;

    if (board[0][2] == player &&
        board[1][1] == player &&
        board[2][0] == player)
        return 1;

    return 0;
}

// Function to get a valid move
int getMove(char board[3][3], char player) {
    int choice;
    int row, col;
    int ch;

    while (1) {
        printf("Player %c, enter your position (1-9): ", player);

        if (scanf("%d", &choice) != 1) {

            printf("Invalid input! Please enter a number.\n");

            while ((ch = getchar()) != '\n' && ch != EOF);

            continue;
        }

        if (choice < 1 || choice > 9) {
            printf("Invalid position! Choose between 1 and 9.\n");
            continue;
        }

        row = (choice - 1) / 3;
        col = (choice - 1) % 3;

        if (board[row][col] == 'X' ||
            board[row][col] == 'O') {
            printf("That position is already occupied!\n");
            continue;
        }

        return choice;
    }
}

// Function to play one round
char playGame() {

    char board[3][3] = {
        {'1', '2', '3'},
        {'4', '5', '6'},
        {'7', '8', '9'}
    };

    char player = 'X';
    int moves = 0;
    int choice;
    int row, col;

    while (moves < 9) {

        displayBoard(board);

        choice = getMove(board, player);

        row = (choice - 1) / 3;
        col = (choice - 1) % 3;

        board[row][col] = player;
        moves++;

        // Check whether the current player has won
        if (checkWinner(board, player)) {
            displayBoard(board);
            printf("Congratulations! Player %c wins!\n", player);
            return player;
        }

        // Switch players
        if (player == 'X')
            player = 'O';
        else
            player = 'X';
    }

    displayBoard(board);
    printf("The game is a draw!\n");

    return 'D';
}

// Function to display the scoreboard
void displayScore(int scoreX, int scoreO) {

    printf("\n========== SCOREBOARD ==========\n");
    printf("Player X : %d points\n", scoreX);
    printf("Player O : %d points\n", scoreO);
    printf("================================\n");
}

int main() {

    int scoreX = 0;
    int scoreO = 0;
    int totalGames = 0;
    int draws = 0;

    char winner;
    char again;

    printf("================================\n");
    printf("       WELCOME TO TIC TAC TOE\n");
    printf("================================\n");

    do {

        printf("\nStarting a new game...\n");

        winner = playGame();
        totalGames++;

        // Update scoreboard
        if (winner == 'X') {
            scoreX += 2;
            scoreO -= 1;
        }
        else if (winner == 'O') {
            scoreO += 2;
            scoreX -= 1;
        }
        else {
            draws++;
        }

        displayScore(scoreX, scoreO);

        // Ask whether players want another round
        do {
            printf("\nWould you like to play again? (Y/N): ");
            scanf(" %c", &again);

            if (again != 'Y' && again != 'y' &&
                again != 'N' && again != 'n') {
                printf("Please enter Y or N.\n");
            }

        } while (again != 'Y' && again != 'y' &&
                 again != 'N' && again != 'n');

    } while (again == 'Y' || again == 'y');

    // Final match summary
    printf("\n================================\n");
    printf("          MATCH SUMMARY\n");
    printf("================================\n");

    printf("Total games played : %d\n", totalGames);
    printf("Total draws        : %d\n", draws);

    displayScore(scoreX, scoreO);

    printf("\nThank you for playing!\n");

    return 0;
}
