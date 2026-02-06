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
  static const CrewCard* isCrew(Card* c);
  static const BonusCard* isBonus(Card* c);
  bool CanAddCrewCard(const CrewCard* crew);//Card rule checker
  bool AddCard(Card* c);//adds card to set, returns false if addition fails
  bool sizeValid();//Makes sure their is at least 2 cards in a set
  bool HasOrbiter();
  int getScore();
  /*Checks if there is an orbiter card already 
  added to the set */
  bool CanAddOrbiterCard(const BonusCard* orbiter);
  SetType getSetType();//Tells us our set type

 private:
  SetType SetType_;//Used to know if the set will follow a mission or rank
  int SetRank;//Sets the rank number that the set will follow
  char SetMission;//Sets the mission that the set will follow
  bool hasOrbiter;//Checks if the set already has an orbiter card applied
};

#endif
