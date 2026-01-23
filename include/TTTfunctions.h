#include <iostream>

typedef char (gameboard) [9];


void resetBoard(gameboard board) {
    for (int i=0; i<=8; ++i) {
        board[i] = ' ';
    }
}


void drawBoard(gameboard &board) {

    std::cout << board[0] << ' ' << board[1] << ' ' << board[2] << std::endl;
    std::cout << board[3] << ' ' << board[4] << ' ' << board[5] << std::endl;
    std::cout << board[6] << ' ' << board[6] << ' ' << board[7] << std::endl;

}


void makePlay(gameboard &board, int row, int col) {

}


int isDraw(gameboard &board) {

    return 0;
}


int winner(gameboard &board) {
    
    return 0;
}


void clearScreen() {
    std::cout << "\033[2J\033[1;1H" << std::endl;
}
