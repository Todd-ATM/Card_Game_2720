#ifndef PLAYER_HPP_INCLUDED
#define PLAYER_HPP_INCLUDED

#include <string>
#include <vector>
#include <iostream>
#include "RecruitDecision.hpp"
#include "Hand.hpp"
#include "CardSet.hpp"
#include "CrewCard.hpp"



class Player {
 public:
  //for requesting from opponents hand
  enum class AskType {Mission, Rank};
  struct AskRequest {
    AskType type;
    char mission;
    int rank;
  };
  Player(); //default constructor
  Player(std::string name); //custom constructor
  virtual ~Player(); //virtual destructor

  //implemented differently depending ai or human
  virtual RecruitDecision chooseRecruitAction() = 0;

  virtual void addCard(Card* card);
  int getHandSize();

  //hand queries for FromMissionControl
  bool hasMission(char mission);
  bool hasRank(int rank);

  std::vector<int> findMissionIndices(char mission);
  std::vector<int> findRankIndices(int rank);

  Card* giveCardByMission(char mission);
  Card* giveCardByRank(int rank);

  //choose which card to give away different for ai or human
  virtual int chooseCardToGive(std::vector<int> cardOptions) = 0;

  virtual AskRequest chooseAskRequest() = 0;

  bool layDownImmediateSet(Card* received);


  std::string getName();

  const std::vector<CardSet*>& getHiredSets() const;

 protected:
  //TODO(Todd) implement Hand when added
  Hand playerHand;
  std::string name;
  int aiTurns = 0;
  std::vector<CardSet*> hiredSets;
};

#endif
