#include <string>
#include <utility>
#include "./include/TTTfunctions.h"

void game();


int main() {
    bool end_game = false;

    //Gameboard Creation
    gameboard board;
    for (int i=0; i<=8; ++i)
    board[i] = '_';
    //Gameboard Creation

    while (!end_game) {
        char input;

        game();
        std::cout << "Play Again? (Y/n): " << std::endl;
        std::cin >> input;

        if (input == 'n') 
            end_game = true;
        else {
            resetBoard(board);
        }
    }
   
    return 0;
}


void game() {
    char board[9];
    char turn = 'X';
    std::pair<int, int> coords = {0, 0};
    int &row = coords.first;
    int &column = coords.second;
    bool valid_input = false;

    for (int i=0; i<=8; ++i)
    board[i] = '_';

    while (!winner(board) and !isDraw(board)) {
        clearScreen();
        std::cout << "TIC TAC TOE\n" << std::endl;
        drawBoard(board);
        std::cout << "\n" << turn << "'s turn: " << std::endl;

        while(!valid_input) {
            if(!(std::cin >> row >> column)) {
                std::cout << "Invalid Input\n" << std::endl;
                std::cin.clear();
                std::cin.ignore();
            }
            else if (((3 < row) || (row < 1))) {
                std::cout << "Invalid Row\n" << std::endl;
            }
            else if ((3 < column) || (column < 1)) {
                std::cout << "Invalid Column\n" << std::endl;
            }
            else {
                valid_input = true;
                makePlay(board, coords, turn);
                row = 0;
                column = 0;
            }
        }
        valid_input = false;
        turn = (turn == 'X') ? 'O': 'X';
    }

    turn = (turn == 'X') ? 'O': 'X';
    clearScreen();
    drawBoard(board);

    if (winner(board)) {
        std::cout << "Player " << turn << " Wins!\n" << std::endl;
    }

    else if (isDraw(board)) {
        std::cout << "Its a Draw\n" << std::endl;
    }

}