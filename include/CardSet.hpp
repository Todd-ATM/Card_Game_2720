#include "Collection.hpp"
#include "Card.hpp"
#include "CrewCard.hpp"
#include "BonusCard.hpp"

#ifndef CARDSET_HPP
#define CARDSET_HPP

class CardSet : public Collection {
 public:
  enum SetType {
  None,
  ByRank,
  ByMission
  };

  CardSet();//Constructor
  ~CardSet() override;//Destructor
  bool AddCard(Card* c);//checks if a card is valid to add to the set
  bool sizeValid();//Makes sure their is at least 2 cards in a set
  /*Checks if there is an orbiter card added to 
  the set*/
  bool OrbiterCard();
  SetType getSetType();//Uses enum to know what rules our set must follow
  static const CrewCard* isCrew(Card* c);
  static const BonusCard* isBonus(Card* c);

 private:
  SetType SetType_;//Used to know if the set will follow a mission or rank
  int SetRank;//Sets the rank number that the set will follow
  char SetMission;//Sets the mission that the set will follow
  bool hasOrbiter;//Checks if the set already has an orbiter card applied
};

#endif
