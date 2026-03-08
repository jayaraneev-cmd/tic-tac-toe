#include <iostream>
#include "src/tictactoe.hpp"
#include "src/tictactoe.hpp"
int main() {

    TicTacToe game;

    std::string player1;
    std::string player2;
    std::string playAgain = "yes";

    std::cout << "Welcome to Tic-Tac-Toe!\n\n";

    std::cout << "Enter Player 1 name (X): ";
    std::cin >> player1;

    std::cout << "Enter Player 2 name (O): ";
    std::cin >> player2;

    while (playAgain == "yes") {

        game.resetGame();
        bool gameOver = false;

        game.printBoard();

        while (!gameOver) {

            std::string currentName;

            if (game.getCurrentPlayer() == 'X')
                currentName = player1;
            else
                currentName = player2;

            std::cout << currentName << " (" << game.getCurrentPlayer() << "), what is your move? ";

            int move;

            if (!(std::cin >> move)) {
                std::cin.clear();
                std::cin.ignore(1000, '\n');
                std::cout << "That is not a valid move! Try again.\n";
                continue;
            }

            if (!game.makeMove(move)) {
                std::cout << "That is not a valid move! Try again.\n";
                continue;
            }

            game.printBoard();

            if (game.checkWin()) {

                std::cout << currentName << " wins!\n";
                gameOver = true;

            } else if (game.checkDraw()) {

                std::cout << "The game is a draw!\n";
                gameOver = true;

            } else {

                game.switchPlayer();
            }
        }

        std::cout << "Would you like to play again (yes/no)? ";
        std::cin >> playAgain;

        while (playAgain != "yes" && playAgain != "no") {
            std::cout << "That is not a valid entry!\n";
            std::cout << "Would you like to play again (yes/no)? ";
            std::cin >> playAgain;
        }
    }

    std::cout << "Goodbye!\n";

    return 0;
}