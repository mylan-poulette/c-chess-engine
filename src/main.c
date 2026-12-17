#include <stdio.h>
#include <string.h>
#include "board.h"

int main(void) {
    char board[8][8];
    char move[10];

    init_board(board);

    while (1) {
        print_board(board);
        printf("Entre un coup (ex: e2e4) ou 'quit' : ");
        scanf("%9s", move);

        if (strcmp(move, "quit") == 0) {
            break;
        }

        make_move(board, move);
    }

    return 0;
}