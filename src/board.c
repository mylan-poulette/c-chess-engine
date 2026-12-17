#include <stdio.h>
#include "board.h"

void init_board(char board[8][8]) {
    char pieces_noires[8] = {'r', 'n', 'b', 'q', 'k', 'b', 'n', 'r'};
    char pieces_blanches[8] = {'R', 'N', 'B', 'Q', 'K', 'B', 'N', 'R'};

    for (int ligne = 0; ligne < 8; ligne++) {
        for (int colonne = 0; colonne < 8; colonne++) {
            board[ligne][colonne] = '.';
        }
    }

    for (int col = 0; col < 8; col++) {
        board[0][col] = pieces_noires[col];
        board[1][col] = 'p';
        board[6][col] = 'P';
        board[7][col] = pieces_blanches[col];
    }
}

void print_board(char board[8][8]) {
    printf("\n");
    for (int ligne = 0; ligne < 8; ligne++) {
        printf("%d  ", 8 - ligne);
        for (int colonne = 0; colonne < 8; colonne++) {
            printf("%c ", board[ligne][colonne]);
        }
        printf("\n");
    }
    printf("\n   a b c d e f g h\n\n");
}

void make_move(char board[8][8], const char *move) {
    int col_depart = move[0] - 'a';
    int ligne_depart = 8 - (move[1] - '0');
    int col_arrivee = move[2] - 'a';
    int ligne_arrivee = 8 - (move[3] - '0');

    board[ligne_arrivee][col_arrivee] = board[ligne_depart][col_depart];
    board[ligne_depart][col_depart] = '.';
}