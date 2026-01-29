#ifndef PLAYER_HPP_INCLUDED
#define PLAYER_HPP_INCLUDED

#include "RecruitDecision.hpp"
class Player {
 public:
  Player(); //default constructor
  virtual ~Player(); //virtual destructor

  //implemented differently depending ai or human
  virtual RecruitDecision chooseRecruitAction() = 0;
};

#endif
