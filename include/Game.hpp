#ifndef GAME_HPP_INCLUDED
#define GAME_HPP_INCLUDED


#include "Player.hpp"
#include "HumanPlayer.hpp"
#include "AiPlayer.hpp"
#include "DrawDeck.hpp"
#include "CrewCard.hpp"
#include "BonusCard.hpp"


class Game {
 public:
  Game();
  ~Game();
  void start();
  void gameLoop();
  bool isGameOver();

 private:
  Player* currentPlayer;
  HumanPlayer human;
  AiPlayer ai;
  Drawdeck deck;
  int turnCount;

  void takeTurn(Player* opponent);
  void switchTurn();
  Player* getOpponent();
  void buildDeck();
};

#endif
