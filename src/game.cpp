
#include <iostream>
#include "game.h"

using namespace std;

char board[9];
char currentPlayer = 'X';
// Initializes the game state and sets the first player.
void initializeBoard() {
    for (int i = 0; i < 9; i++) {
        board[i] = '1' + i;
    }
}

void displayBoard() {
    // Displays the current state of the game board.
    cout << "\n";
    cout << " " << board[0] << " | " << board[1] << " | " << board[2] << endl;
    cout << "---+---+---" << endl;
    cout << " " << board[3] << " | " << board[4] << " | " << board[5] << endl;
    cout << "---+---+---" << endl;
    cout << " " << board[6] << " | " << board[7] << " | " << board[8] << endl;
    cout << "\n";
}

bool makeMove(int position) {
    if (position < 1 || position > 9) {
        return false;
    }

    if (board[position - 1] == 'X' || board[position - 1] == 'O') {
        return false;
    }

    board[position - 1] = currentPlayer;
    return true;
}

bool checkWin() {
    // Checks all possible winning combinations for the current player.
    int wins[8][3] = {
        {0, 1, 2},
        {3, 4, 5},
        {6, 7, 8},
        {0, 3, 6},
        {1, 4, 7},
        {2, 5, 8},
        {0, 4, 8},
        {2, 4, 6}
    };

    for (int i = 0; i < 8; i++) {
        if (board[wins[i][0]] == currentPlayer &&
            board[wins[i][1]] == currentPlayer &&
            board[wins[i][2]] == currentPlayer) {
            return true;
        }
    }

    return false;
}

bool checkDraw() {
    for (int i = 0; i < 9; i++) {
        if (board[i] != 'X' && board[i] != 'O') {
            return false;
        }
    }

    return true;
}

void switchPlayer() {
    currentPlayer = (currentPlayer == 'X') ? 'O' : 'X';
}

char getCurrentPlayer() {
    return currentPlayer;
}
