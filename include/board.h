#ifndef BOARD_H
#define BOARD_H

#define ROWS 6
#define COLS 7

#define EMPTY 0
#define PLAYER_1 1
#define PLAYER_2 2

// Function declarations
void init_board(int board[ROWS][COLS]);
int drop_piece(int board[ROWS][COLS], int col, int player);

#endif