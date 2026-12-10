#include <iostream>
using namespace std;

char board[3][3] = {
    {'1', '2', '3'},
    {'4', '5', '6'},
    {'7', '8', '9'}
};

// Display board
void printBoard() {
    cout << "\n";

    for (int i = 0; i < 3; i++) {
        cout << " ";

        for (int j = 0; j < 3; j++) {
            cout << board[i][j];

            if (j < 2)
                cout << " | ";
        }

        cout << endl;

        if (i < 2)
            cout << "---+---+---\n";
    }

    cout << endl;
}

// Check winner
bool isWin(char player) {

    // Check rows
    for (int i = 0; i < 3; i++) {
        if (board[i][0] == player &&
            board[i][1] == player &&
            board[i][2] == player)
            return true;
    }

    // Check columns
    for (int j = 0; j < 3; j++) {
        if (board[0][j] == player &&
            board[1][j] == player &&
            board[2][j] == player)
            return true;
    }

    // Check diagonals
    if (board[0][0] == player &&
        board[1][1] == player &&
        board[2][2] == player)
        return true;

    if (board[0][2] == player &&
        board[1][1] == player &&
        board[2][0] == player)
        return true;

    return false;
}

// Check whether board is full
bool isFull() {

    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            if (board[i][j] >= '1' &&
                board[i][j] <= '9')
                return false;
        }
    }

    return true;
}

// Reset board
void resetBoard() {

    char value = '1';

    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            board[i][j] = value++;
        }
    }
}

// Main game
int main() {

    char player = 'X';
    char playAgain = 'y';

    int xScore = 0;
    int oScore = 0;
    int drawScore = 0;

    cout << "===== TIC TAC TOE GAME =====\n";

    while (playAgain == 'y' || playAgain == 'Y') {

        resetBoard();

        player = 'X';

        bool gameOver = false;

        while (!gameOver) {

            printBoard();

            int row, col;

            cout << "Player " << player
                 << ", enter row and column (1-3): ";

            if (!(cin >> row >> col)) {

                if (cin.eof())
                    return 0;

                cin.clear();
                cin.ignore(10000, '\n');

                cout << "Invalid input!\n";
                continue;
            }

            // Check valid position
            if (row < 1 || row > 3 ||
                col < 1 || col > 3) {

                cout << "Invalid position! Try again.\n";
                continue;
            }

            // Check occupied position
            if (board[row - 1][col - 1] == 'X' ||
                board[row - 1][col - 1] == 'O') {

                cout << "Position already occupied!\n";
                continue;
            }

            // Place player's mark
            board[row - 1][col - 1] = player;

            // Check win BEFORE checking draw
            if (isWin(player)) {

                printBoard();

                cout << "Player " << player << " WINS!\n";

                if (player == 'X')
                    xScore++;
                else
                    oScore++;

                gameOver = true;
            }

            // Check draw
            else if (isFull()) {

                printBoard();

                cout << "GAME DRAW!\n";

                drawScore++;

                gameOver = true;
            }

            // Switch player
            else {

                if (player == 'X')
                    player = 'O';
                else
                    player = 'X';
            }
        }

        // Display scoreboard
        cout << "\n===== SCOREBOARD =====\n";

        cout << "Player X: " << xScore << endl;
        cout << "Player O: " << oScore << endl;
        cout << "Draws   : " << drawScore << endl;

        // Replay option
        cout << "\nPlay another game? (y/n): ";

        if (!(cin >> playAgain)) {
            break;
        }
    }

    cout << "\nThanks for playing!\n";

    return 0;
}