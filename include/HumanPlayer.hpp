#ifndef HUMANPLAYER_HPP_INCLUDED
#define HUMANPLAYER_HPP_INCLUDED

#include "Player.hpp"

class HumanPlayer : public Player {
 public:
  RecruitDecision chooseRecruitAction() override;
  HumanPlayer();
};

#endif
