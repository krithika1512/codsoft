// Task 3: Tic-Tac-Toe Game
// A console-based two-player Tic-Tac-Toe game.
// Covers: game board, player turns, display, win/draw checks, play again.

#include <iostream>
using namespace std;

char board[3][3];

// Initialize the board with numbers 1-9 as placeholders
void initializeBoard() {
    char cell = '1';
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            board[i][j] = cell++;
        }
    }
}

// Display the current state of the board
void displayBoard() {
    cout << "\n";
    for (int i = 0; i < 3; i++) {
        cout << " " << board[i][0] << " | " << board[i][1] << " | " << board[i][2] << " \n";
        if (i < 2) cout << "---|---|---\n";
    }
    cout << "\n";
}

// Prompt the current player to enter their move and update the board
bool updateBoard(char playerSymbol) {
    int choice;
    cout << "Player " << playerSymbol << ", enter your move (1-9): ";
    cin >> choice;

    if (choice < 1 || choice > 9) {
        cout << "Invalid choice. Please enter a number between 1 and 9.\n";
        return false;
    }

    int row = (choice - 1) / 3;
    int col = (choice - 1) % 3;

    if (board[row][col] == 'X' || board[row][col] == 'O') {
        cout << "That cell is already taken. Choose another.\n";
        return false;
    }

    board[row][col] = playerSymbol;
    return true;
}

// Check if the current player has won
bool checkWin(char playerSymbol) {
    // Rows and columns
    for (int i = 0; i < 3; i++) {
        if (board[i][0] == playerSymbol && board[i][1] == playerSymbol && board[i][2] == playerSymbol)
            return true;
        if (board[0][i] == playerSymbol && board[1][i] == playerSymbol && board[2][i] == playerSymbol)
            return true;
    }
    // Diagonals
    if (board[0][0] == playerSymbol && board[1][1] == playerSymbol && board[2][2] == playerSymbol)
        return true;
    if (board[0][2] == playerSymbol && board[1][1] == playerSymbol && board[2][0] == playerSymbol)
        return true;

    return false;
}

// Determine if the game is a draw (no empty cells left)
bool checkDraw() {
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            if (board[i][j] != 'X' && board[i][j] != 'O') {
                return false; // empty cell found, not a draw
            }
        }
    }
    return true;
}

int main() {
    char playAgain;

    do {
        initializeBoard();
        char currentPlayer = 'X';
        bool gameOver = false;

        cout << "===== Tic-Tac-Toe =====" << endl;
        cout << "Players take turns using numbers 1-9 to mark the grid.\n";

        while (!gameOver) {
            displayBoard();

            // Keep asking until a valid move is made
            while (!updateBoard(currentPlayer)) {
                // loop until valid input
            }

            if (checkWin(currentPlayer)) {
                displayBoard();
                cout << "Player " << currentPlayer << " wins! Congratulations!\n";
                gameOver = true;
            } else if (checkDraw()) {
                displayBoard();
                cout << "It's a draw!\n";
                gameOver = true;
            } else {
                // Switch players
                currentPlayer = (currentPlayer == 'X') ? 'O' : 'X';
            }
        }

        cout << "\nDo you want to play again? (y/n): ";
        cin >> playAgain;

    } while (playAgain == 'y' || playAgain == 'Y');

    cout << "Thanks for playing!" << endl;
    return 0;
}
