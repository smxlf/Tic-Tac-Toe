
#ifndef GAME_H
#define GAME_H

void initializeBoard();
void displayBoard();
bool makeMove(int position);
bool checkWin();
bool checkDraw();
void switchPlayer();
char getCurrentPlayer();

#endif
