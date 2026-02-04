#ifndef AIPLAYER_HPP_INCLUDED
#define AIPLAYER_HPP_INCLUDED

#include "Player.hpp"

class AiPlayer : public Player {
 public:
  RecruitDecision chooseRecruitAction() override;
  AiPlayer();
};

#endif
