#ifndef AIPLAYER_HPP_INCLUDED
#define AIPLAYER_HPP_INCLUDED

#include <vector>
#include "Player.hpp"


class AiPlayer : public Player {
 public:
  RecruitDecision chooseRecruitAction() override;
  int chooseCardToGive(std::vector<int> cardOptions) override;
  Player::AskRequest chooseAskRequest() override;
  AiPlayer();
};

#endif
