#ifndef BOARD_H
#define BOARD_H

void init_board(char board[8][8]);
void print_board(char board[8][8]);
void make_move(char board[8][8], const char *move);

#endif