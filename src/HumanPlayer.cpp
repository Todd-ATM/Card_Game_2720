#include "HumanPlayer.hpp"

HumanPlayer::HumanPlayer() : Player("Human Player") {}

RecruitDecision HumanPlayer::chooseRecruitAction() {
    return RecruitDecision::Draw3;
}
