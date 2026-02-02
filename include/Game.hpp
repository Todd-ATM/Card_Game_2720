#ifndef GAME_HPP_INCLUDED
#define GAME_HPP_INCLUDED


#include "Player.hpp"
#include "HumanPlayer.hpp"
#include "AiPlayer.hpp"

//forward class declarations
//avoids needing DrawDeck headers for now
class DrawDeck;

class Game {
 public:
  Game();
  ~Game();
  void start();
  void gameLoop();
  bool isGameOver();

 private:
  Player* currentPlayer;
  //TODO(Todd): Change concrete classes from pointers once implemented
  HumanPlayer human;
  AiPlayer ai;
  DrawDeck* deck;
  int turnCount;

  void takeTurn(Player* opponent);
  void switchTurn();
  Player* getOpponent();
};

#endif
