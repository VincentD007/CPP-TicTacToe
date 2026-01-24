#include <iostream>
#include <utility>

typedef char gameboard[9];


void resetBoard(gameboard &board) {
    for (int i=0; i<=8; ++i) {
        board[i] = '_';
    }
}


void drawBoard(gameboard &board) {

    std::cout << board[0] << ' ' << board[1] << ' ' << board[2] << std::endl;
    std::cout << board[3] << ' ' << board[4] << ' ' << board[5] << std::endl;
    std::cout << board[6] << ' ' << board[7] << ' ' << board[8] << std::endl;

}


void makePlay(gameboard &board, std::pair<int, int> &coords, char turn) {
    int board_index;

    if (coords.first == 1) {
        board_index = coords.second - 1;
    }
    else if (coords.first == 2) {
        board_index = 3 + coords.second - 1;
    }
    else {
        board_index = 6 + coords.second - 1;
    }

    board[board_index] = turn;
}


int isDraw(gameboard &board) {

    for (int i=0; i<=8; ++i) {
        if (board[i] == '_')
            return 0;
    }

    return 1;
}


int winner(gameboard &board) {
    //Verticle
    for (int i=0; i<=2; ++i) {
        if (board[i] == '_')
            continue;
        if (board[i] == board[i+3] && board[i+3] == board[i+6])
            return 1;
    }
    //Horizontal
    for (int i=0; i<=6; i+=3) {
        if (board[i] == '_')
            continue;
        if (board[i] == board[i+1] && board[i+1] == board[i+2])
            return 1;
    }
    //Diagonal
    if (board[0] != '_' and (board[0] == board[4] && board[4] == board[8]))
        return 1;
    else if (board[2] != '_' and (board[2] == board[4] && board[4] == board[6]))
        return 1;

    return 0;
}


void clearScreen() {
    std::cout << "\033[2J\033[1;1H" << std::endl;
}
