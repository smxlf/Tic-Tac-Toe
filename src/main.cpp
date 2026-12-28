
#include <iostream>
#include "game.h"

using namespace std;

int main() {
    initializeBoard();

    cout << "========================\n";
    cout << "      TIC-TAC-TOE\n";
    cout << "========================\n";

    while (true) {
        displayBoard();

        cout << "Current player: " << getCurrentPlayer() << endl;

        int position;
        cout << "Enter position (1-9): ";
        cin >> position;

        if (!makeMove(position)) {
            cout << "Invalid move! Try again.\n";
            continue;
        }

        if (checkWin()) {
            displayBoard();
            cout << "Player " << getCurrentPlayer() << " wins!\n";
            break;
        }

        if (checkDraw()) {
            displayBoard();
            cout << "It's a draw!\n";
            break;
        }

        switchPlayer();
    }

    return 0;
}
