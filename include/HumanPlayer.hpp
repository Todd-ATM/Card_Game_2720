#ifndef HUMANPLAYER_HPP_INCLUDED
#define HUMANPLAYER_HPP_INCLUDED

#include <vector>
#include "Player.hpp"


class HumanPlayer : public Player {
 public:
  RecruitDecision chooseRecruitAction() override;
  int chooseCardToGive(std::vector<int> cardOptions) override;
  Player::AskRequest chooseAskRequest() override;
  HumanPlayer();
};

#endif
