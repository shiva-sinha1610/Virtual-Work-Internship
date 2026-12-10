// Tic-tac-toe skeleton (C++17). Rename to tictactoe.cpp and fill in the TODOs.
// Compile: g++ -std=c++17 -Wall tictactoe.cpp -o tictactoe
#include <iostream>
#include <limits>

void printBoard(const char board[3][3]);            // TODO: show row and column numbers 1-3
bool isWin(const char board[3][3], char player);    // TODO: 3 rows, 3 columns and 2 diagonals
bool isFull(const char board[3][3]);                // TODO: a full board with no winner is a draw

int main() {
    int winsX = 0, winsO = 0, draws = 0;
    // TODO: repeat games until the player answers n to "Play again? (y/n)":
    //   - empty board, X starts
    //   - read "row column" (1-3), refuse moves outside the board or on a taken square, and ask again
    //   - after each move: check for a win FIRST, then for a draw, then switch players
    //   - update the score
    std::cout << "Score  X: " << winsX << "  O: " << winsO << "  Draws: " << draws << '\n';
    return 0;
}
