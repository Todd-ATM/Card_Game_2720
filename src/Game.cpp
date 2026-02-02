#include "Game.hpp"
#include <iostream>

//default constructor
Game::Game() {
    currentPlayer = nullptr;
    turnCount = 0;
}

void Game::start() {
    std::cout << R"(

=================================
        Mission Control
=================================

welcome to the card game Mission Control

Your goal is to build your space program by recruiting talent 
sets with matching Mission or Rank Cards.

play alternates between players on each turn.
on each turn you may:
- Draw three cards from the talent pool
- Ask Opponent for a card by a rank or mission

lay down sets of cards with matching Ranks or Missions
to score points.

The Game ends when the talent pool is empty.
=================================

)" << std::endl;
    //deck.shuffle()
    currentPlayer = &human;
    currentPlayer->setName("Human Player");
    gameLoop();
}

bool Game::isGameOver() {
    //TODO(Todd): implement checks with DrawDeck class once pulled
    return true;
}

void Game::gameLoop() {
    bool isPlaying = isGameOver();

    while (isPlaying) {
        std::cout << currentPlayer->getName() << ": Turn" << std::endl;
    }
}

Game::~Game() {
    //do something eventually
}
