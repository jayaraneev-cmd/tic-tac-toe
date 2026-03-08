#ifndef TICTACTOE_HPP
#define TICTACTOE_HPP

#include <vector>
#include <string>

class TicTacToe {
private:
    std::vector<char> board;
    char currentPlayer;

public:
    TicTacToe();

    void printBoard();
    bool makeMove(int position);
    bool checkWin();
    bool checkDraw();
    void switchPlayer();
    char getCurrentPlayer();
    void resetGame();
};

#endif
