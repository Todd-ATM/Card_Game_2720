#ifndef GAME_HPP_INCLUDED
#define GAME_HPP_INCLUDED


#include "Player.hpp"

class Game {
 public:
  Game();
  ~Game();
  void start();
  void gameLoop();

 private:
  Player *currentPlayer; //TODO: add concrete humanPlayer and aiPlayer objects when they exist
};

#endif
