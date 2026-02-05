#include "AiPlayer.hpp"

AiPlayer::AiPlayer() : Player("Ai Player") {}

RecruitDecision AiPlayer::chooseRecruitAction() {
    return RecruitDecision::Draw3;
}

int AiPlayer::chooseCardToGive(std::vector<int> cardOptions) {
    return cardOptions[0]; //alway's picks first option
}
