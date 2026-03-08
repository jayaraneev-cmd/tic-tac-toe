#include "../src/tictactoe.hpp"
#include <catch2/catch_test_macros.hpp>

TEST_CASE("Player starts as X") {
    TicTacToe game;
    REQUIRE(game.getCurrentPlayer() == 'X');
}

TEST_CASE("Valid move works") {
    TicTacToe game;
    REQUIRE(game.makeMove(1) == true);
}

TEST_CASE("Invalid move rejected") {
    TicTacToe game;
    game.makeMove(1);
    REQUIRE(game.makeMove(1) == false);
}