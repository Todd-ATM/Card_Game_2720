#include "AiPlayer.hpp"

AiPlayer::AiPlayer() : Player("Ai Player") {}

RecruitDecision AiPlayer::chooseRecruitAction() {
    return RecruitDecision::Draw3;
}
