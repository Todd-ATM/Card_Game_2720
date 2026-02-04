#ifndef PLAYER_HPP_INCLUDED
#define PLAYER_HPP_INCLUDED

#include <string>
#include <vector>
#include <iostream>
#include "RecruitDecision.hpp"
#include "Hand.hpp"

//forward class declarations
//avoids needing Collection headers for now
class Card;
class CardSet;

class Player {
 public:
  Player(); //default constructor
  Player(std::string name); //custom constructor
  virtual ~Player(); //virtual destructor

  //implemented differently depending ai or human
  virtual RecruitDecision chooseRecruitAction() = 0;

  virtual void addCard(Card* card);
  int getHandSize();

  std::string getName();
 protected:
  //TODO(Todd) implement Hand when added
  Hand playerHand;
  std::string name;
};

#endif
